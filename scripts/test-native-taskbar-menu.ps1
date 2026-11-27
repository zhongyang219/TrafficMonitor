$ErrorActionPreference='Stop'
# Regression check for the shell-hosted taskbar menu routing. No HWNDs are created here.
$RepoRoot=Split-Path -Parent $PSScriptRoot
function Read-Source($relative){ [IO.File]::ReadAllText((Join-Path $RepoRoot $relative)) }
function Test-TaskbarMenu($menu, $taskbar){
    $failures=@()
    if($menu -notmatch 'bool ForeignHosted\(HWND owner\)'){ $failures+='Foreign-hosted owner detection missing' }
    if($menu -notmatch 'IsWindowVisible\(root\) && !IsIconic\(root\)'){ $failures+='Hidden or minimized floating window can still own the popup' }
    if($menu -notmatch 'popup\.host=hosted\?InProcessHost\(owner\):owner'){ $failures+='The searchable popup can be owned by Explorer' }
    if($menu -notmatch 'return hosted \? TrackHostedSystemMenu\(handle, flags, x, y, owner\)'){ $failures+='Opaque plugin menus bypass the hosted system path' }
    if($menu -notmatch 'if \(hosted\) return TrackHostedSystemMenu\(handle, flags, x, y, owner\)'){ $failures+='Searchable popup failure bypasses the hosted system path' }
    $bridge=[regex]::Match($menu,'(?s)UINT TrackHostedSystemMenu\(.*?\r?\n\}').Value
    if($bridge -notmatch 'CreateWindowExW\(WS_EX_TOOLWINDOW,.*?WS_POPUP' -or
       $bridge -notmatch '(?s)SetForegroundWindow\(host\);.*?::TrackPopupMenu\(menu, flags, x, y, 0, host, nullptr\)'){
        $failures+='Native menu does not track on the same top-level window it activates'
    }
    if($bridge -notmatch '(?s)PostMessageW\(host, WM_NULL, 0, 0\);.*?PostMessageW\(host, WM_CLOSE, 0, 0\)'){
        $failures+='Native fallback does not keep its host alive for the follow-up message'
    }
    if($menu -notmatch '(?s)case WM_COMMAND:.*?PostMessageW\(owner, message, wParam, lParam\);' -or
       $menu -notmatch '(?s)case WM_INITMENUPOPUP:.*?return SendMessageW\(owner, message, wParam, lParam\);'){
        $failures+='Native fallback no longer routes state and commands back to the taskbar dialog'
    }
    $click=[regex]::Match($taskbar,'(?s)void CTaskBarDlg::OnRButtonUp\(.*?\r?\n\}').Value
    if($click -match 'm_menu_popuped\s*=' -or $click -notmatch 'ClientToScreen\(&screenPoint\);' -or
       $click -notmatch '(?s)NativeMenus::Track\(pMenu,.*?screenPoint\.x, screenPoint\.y, this\);\s*return;'){
        $failures+='Taskbar click loses its position, leaves menu state set, or falls through after handling'
    }
    if($taskbar -notmatch 'ON_MESSAGE\(WM_ENTERMENULOOP, &CTaskBarDlg::OnEnterMenuLoop\)' -or
       $taskbar -notmatch '(?s)CTaskBarDlg::OnExitmenuloop\(.*?\{\s*m_menu_popuped = false;'){
        $failures+='Taskbar tooltip state is not paired with the menu loop'
    }
    return ,$failures
}
$menu=Read-Source 'TrafficMonitor/NativeMenus/SearchableMenu.cpp'
$taskbar=Read-Source 'TrafficMonitor/TaskBarDlg.cpp'
$real=Test-TaskbarMenu $menu $taskbar
if($real.Count){ $real | ForEach-Object { Write-Host "FAIL $_" }; exit 1 }
Write-Host 'PASS shell-hosted menu routing, native fallback, command ownership, and click handling'
$mutations=@(
    @('0, host, nullptr))','0, owner, nullptr))'),
    @('if (hosted) return TrackHostedSystemMenu(handle, flags, x, y, owner);',''),
    @('PostMessageW(owner, message, wParam, lParam);','PostMessageW(window, message, wParam, lParam);'),
    @('PostMessageW(host, WM_NULL, 0, 0);','DestroyWindow(host);'),
    @('IsWindowVisible(root) && !IsIconic(root)','true')
)
foreach($pair in $mutations){
    $mutant=$menu.Replace($pair[0],$pair[1])
    if($mutant -ceq $menu){ throw 'Menu mutation did not apply' }
    if((Test-TaskbarMenu $mutant $taskbar).Count -eq 0){ throw "Menu regression was not rejected: $($pair[0])" }
}
$mutantTaskbar=$taskbar.Replace('ClientToScreen(&screenPoint);','GetCursorPos(&screenPoint);')
if($mutantTaskbar -ceq $taskbar -or (Test-TaskbarMenu $menu $mutantTaskbar).Count -eq 0){ throw 'Click-coordinate regression was not rejected' }
Write-Host 'PASS six regressions rejected'
