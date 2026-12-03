#include "stdafx.h"
#include "Win11TaskbarDlg.h"
#include "WindowsSettingHelper.h"
#include "../TaskbarReservation/Protocol.h"
#include <atomic>
#include <memory>

namespace
{
    std::atomic_bool reservationAttachRunning{};
    struct AttachRequest { std::wstring path; DWORD pid; };
    DWORD WINAPI AttachReservation(void* parameter)
    {
        std::unique_ptr<AttachRequest> request(static_cast<AttachRequest*>(parameter));
        HMODULE helper = LoadLibraryExW(request->path.c_str(), nullptr, LOAD_LIBRARY_SEARCH_DLL_LOAD_DIR | LOAD_LIBRARY_SEARCH_SYSTEM32);
        if (helper)
        {
            auto attach = reinterpret_cast<HRESULT(WINAPI*)(DWORD)>(GetProcAddress(helper, "Attach"));
            if (attach) attach(request->pid);
            FreeLibrary(helper);
        }
        reservationAttachRunning = false;
        return 0;
    }
}

int CWin11TaskbarDlg::UpdateReservedSpace()
{
    // Preserve the existing left-side/secondary-monitor behavior. This slot is
    // owned by the primary notification area and never changes saved settings.
    if (m_is_secondary_display || theApp.m_taskbar_data.tbar_wnd_on_left)
    {
        ::RemovePropW(GetSafeHwnd(), kReservationWidth);
        return -1;
    }
    int offset = abs(DPI(theApp.m_taskbar_data.window_offset_left));
    if (m_reservation_content_width != m_window_width)
    {
        m_reservation_content_width = m_window_width;
        m_reservation_trim = 0;
        m_reservation_calibrated = false;
        m_reservation_adjusted_at = GetTickCount64();
    }
    // The layout helper adds 8 DIP. Cancel that extra padding here: Windows
    // already leaves a gap after the overflow button, and another padding
    // layer can unnecessarily push a whole application button into overflow.
    int requestedWidth = (std::max)(1, m_window_width + 2 * offset - DPI(8) - m_reservation_trim);
    ::SetPropW(GetSafeHwnd(), kReservationWidth, reinterpret_cast<HANDLE>(static_cast<INT_PTR>(requestedWidth)));
    HWND status = ::FindWindowExW(HWND_MESSAGE, nullptr, kReservationStatusClass, nullptr);
    if (status)
    {
        DWORD statusPid{}, taskbarPid{};
        ::GetWindowThreadProcessId(status, &statusPid);
        ::GetWindowThreadProcessId(m_hTaskbar, &taskbarPid);
        if (statusPid == taskbarPid && ::GetPropW(status, kReservationActive)
            && ::GetPropW(status, kReservationOwner) == GetSafeHwnd())
        {
            int right = static_cast<int>(reinterpret_cast<INT_PTR>(::GetPropW(status, kReservationRight)));
            int overflowRight = static_cast<int>(reinterpret_cast<INT_PTR>(::GetPropW(status, L"OverflowRightPx")));
            ULONGLONG tick = GetTickCount64();
            // The shell already leaves unused room after its overflow button.
            // Reuse that room once layout has settled instead of reserving it
            // twice. Subsequently only grow the reservation if more is needed;
            // this avoids oscillation at whole-button overflow thresholds.
            if (overflowRight > 0 && overflowRight < right && tick - m_reservation_adjusted_at >= 1500)
            {
                int gap = right - m_window_width - offset - overflowRight;
                int targetGap = DPI(12);
                int trim = m_reservation_trim;
                if (!m_reservation_calibrated && gap > targetGap)
                {
                    trim += gap - targetGap;
                    m_reservation_calibrated = true;
                }
                else if (gap < targetGap)
                    trim -= targetGap - gap;
                trim = (std::max)(0, (std::min)(trim, m_window_width - DPI(8) - 1));
                if (trim != m_reservation_trim)
                {
                    m_reservation_trim = trim;
                    m_reservation_adjusted_at = tick;
                    int width = (std::max)(1, m_window_width + 2 * offset - DPI(8) - trim);
                    ::SetPropW(GetSafeHwnd(), kReservationWidth, reinterpret_cast<HANDLE>(static_cast<INT_PTR>(width)));
                }
            }
            return right;
        }
    }
    ULONGLONG now = GetTickCount64();
    if ((!m_last_attach_attempt || now - m_last_attach_attempt >= 10000) && !reservationAttachRunning.exchange(true))
    {
        m_last_attach_attempt = now;
        wchar_t path[MAX_PATH]{};
        GetModuleFileNameW(nullptr, path, MAX_PATH);
        std::wstring helperPath(path);
        helperPath.resize(helperPath.find_last_of(L"\\/") + 1);
        helperPath += L"TrafficMonitor.TaskbarReservation.dll";
        DWORD pid{};
        ::GetWindowThreadProcessId(m_hTaskbar, &pid);
        auto request = std::make_unique<AttachRequest>(AttachRequest{ helperPath, pid });
        HANDLE thread = CreateThread(nullptr, 0, AttachReservation, request.get(), 0, nullptr);
        if (thread) { request.release(); CloseHandle(thread); }
        else reservationAttachRunning = false;
    }
    return -1;
}

void CWin11TaskbarDlg::AdjustTaskbarWndPos(bool force_adjust)
{
    int reservedRight = UpdateReservedSpace();
    if (reservedRight != m_last_reserved_right) force_adjust = true;
    m_last_reserved_right = reservedRight;
    ::GetWindowRect(m_hNotify, m_rcNotify);
    ::GetWindowRect(m_hStart, m_rcStart);
    m_rcStart.MoveToXY(m_rcStart.left - m_rcTaskbar.left, m_rcStart.top - m_rcTaskbar.top);

    //设置窗口大小
    m_rect.right = m_rect.left + m_window_width;
    m_rect.bottom = m_rect.top + m_window_height;
    if (force_adjust || m_rcNotify.Width() != m_last_notify_width || m_rcStart.left != m_last_start_pos)   //如果最小化窗口的宽度改变了，重新设置任务栏窗口的位置
    {
        m_last_notify_width = m_rcNotify.Width();
        m_last_start_pos = m_rcStart.left;
        //任务窗口显示在右侧时，或者Windows11下任务栏左对齐时
        //（Windows11下，如果任务栏设置为左对齐，即使在“任务栏窗口设置”中设置了任务窗口显示在左边，窗口仍然显示在右边）
        if (!theApp.m_taskbar_data.tbar_wnd_on_left || !CWindowsSettingHelper::IsTaskbarCenterAlign())
        {
            ////靠近任务栏图标的情况
            //if (theApp.m_taskbar_data.tbar_wnd_snap && IsTaskbarCloseToIconEnable(theApp.m_taskbar_data.tbar_wnd_on_left))
            //{
            //    m_rect.MoveToX(m_rcMin.right + 2);
            //}
            ////靠近通知区的情况
            //else
            //{
            //通知区窗口的水平位置
            int notify_x_pos = m_rcNotify.left;
            //没有获取到通知区位置的情况
            if (notify_x_pos == 0)
            {
                //Win11副屏没有通知区窗口，这里使用固定的值（88像素的系统时间区域）
                if (m_is_secondary_display)
                    notify_x_pos = m_rcTaskbar.Width() - DPI(88);
                //如果不是副屏，但是仍然没有获取到通知区域的位置，使用配置文件中taskbar_right_space_win11指定的值
                else
                    notify_x_pos = m_rcTaskbar.Width() - DPI(theApp.m_taskbar_data.taskbar_right_space_win11);
            }
            //如果显示了小组件，并且任务栏靠左显示，则留出小组件的位置
            if (theApp.m_taskbar_data.avoid_overlap_with_widgets && CWindowsSettingHelper::IsTaskbarWidgetsBtnShown() && !CWindowsSettingHelper::IsTaskbarCenterAlign())
                m_rect.MoveToX(notify_x_pos - m_rect.Width() + 2 - DPI(theApp.m_taskbar_data.taskbar_left_space_win11));
            else
                m_rect.MoveToX(notify_x_pos - m_rect.Width() + 2);
            //}
        }
        //任务栏窗口显示在左侧时
        else
        {
            //靠近“开始”按钮
            if (theApp.m_taskbar_data.tbar_wnd_snap)
            {
                m_rect.MoveToX(m_rcStart.left - m_rect.Width() - 2);
            }
            //靠近最左侧
            else
            {
                if (CWindowsSettingHelper::IsTaskbarWidgetsBtnShown())
                    m_rect.MoveToX(2 + DPI(theApp.m_taskbar_data.taskbar_left_space_win11));
                else
                    m_rect.MoveToX(2);
            }
        }
        // The content edge stays fixed while the shell reserves a real slot on
        // its left. Position inside that slot, not left of the enlarged tray.
        if (reservedRight >= 0)
            m_rect.MoveToX(reservedRight - m_rect.Width() - abs(DPI(theApp.m_taskbar_data.window_offset_left)));
        //水平偏移
        m_rect.MoveToX(m_rect.left + DPI(theApp.m_taskbar_data.window_offset_left));
        ////确保水平方向不超出屏幕边界
        //if (m_rect.left < 0)
        //    m_rect.MoveToX(0);
        //if (m_rcTaskbar.Width() > m_rect.Width() && m_rect.right > m_rcTaskbar.Width())
        //    m_rect.MoveToX(m_rcTaskbar.Width() - m_rect.Width());

        //设置任务栏窗口的垂直位置
        //注：这里加上(m_rcTaskbar.Height() - rcStart.Height())用于修正Windows11 build 22621版本后触屏设备任务栏窗口位置不正确的问题。
        //在这种情况下m_rcTaskbar的高度要大于m_rcBar的高度，正常情况下，它们的高度相同
        //但是当任务栏上没有任何图标时，m_rcBar的高度会变为0，因此使用rcStart代替
        m_rect.MoveToY((m_rcStart.Height() - m_rect.Height()) / 2 + (m_rcTaskbar.Height() - m_rcStart.Height()) + DPI(theApp.m_taskbar_data.window_offset_top));
        ////确保垂直方向不超出屏幕边界
        //if (m_rect.top < 0)
        //    m_rect.MoveToY(0);
        //if (m_rcTaskbar.Height() > m_rect.Height() && m_rect.bottom > m_rcTaskbar.Height())
        //    m_rect.MoveToY(m_rcTaskbar.Height() - m_rect.Height());

        MoveWindow(m_rect);
    }
}

void CWin11TaskbarDlg::InitTaskbarWnd()
{
    m_hNotify = ::FindWindowEx(m_hTaskbar, 0, L"TrayNotifyWnd", NULL);
    m_hStart = ::FindWindowEx(m_hTaskbar, nullptr, L"Start", NULL);
    ::GetWindowRect(m_hNotify, m_rcNotify);
}

void CWin11TaskbarDlg::ResetTaskbarPos()
{
    if (GetSafeHwnd()) ::RemovePropW(GetSafeHwnd(), kReservationWidth);
}

HWND CWin11TaskbarDlg::GetParentHwnd()
{
    return m_hTaskbar;
}

void CWin11TaskbarDlg::CheckTaskbarOnTopOrBottom()
{
    m_taskbar_on_top_or_bottom = true;
}
