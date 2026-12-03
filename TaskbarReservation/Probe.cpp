#include <windows.h>
#include <cstdio>
#include <UIAutomation.h>
#include <string>
#include "Protocol.h"
int wmain(int argc,wchar_t** argv){
    if(argc!=2)return 2;
    SetProcessDpiAwarenessContext(DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2);
    if(wcscmp(argv[1],L"--status")==0) {
        HWND status=FindWindowExW(HWND_MESSAGE,nullptr,kReservationStatusClass,nullptr);
        HWND owner=status?static_cast<HWND>(GetPropW(status,kReservationOwner)):nullptr;
        HWND taskbar=FindWindowW(L"Shell_TrayWnd",nullptr);
        RECT rect{},bar{};GetWindowRect(owner,&rect);GetWindowRect(taskbar,&bar);
        auto left=reinterpret_cast<INT_PTR>(GetPropW(status,kReservationLeft));
        auto right=reinterpret_cast<INT_PTR>(GetPropW(status,kReservationRight));
        bool active=GetPropW(status,kReservationActive)!=nullptr;
        auto overflowRight=reinterpret_cast<INT_PTR>(GetPropW(status,L"OverflowRightPx"));
        wprintf(L"active=%d owner=%p slot=[%lld,%lld] monitor=[%ld,%ld] visible=%d\n",active,owner,(long long)left,(long long)right,rect.left-bar.left,rect.right-bar.left,IsWindowVisible(owner));
        bool insideExtra=rect.left-bar.left>=left && rect.right-bar.left<=right;
        // Compact mode combines the explicit extra reservation with unused
        // shell space. Verify the actual application boundary independently.
        bool insideFree=overflowRight>0 && rect.left-bar.left>=overflowRight && rect.right-bar.left<=right;
        bool valid=active && IsWindowVisible(owner) && (insideExtra || insideFree);
        wprintf(L"monitor_inside_extra_margin=%d monitor_in_clear_region=%d gap_left_px=%lld\n",insideExtra,valid,(long long)(rect.left-bar.left-overflowRight));
        wprintf(L"overflow_right=%lld overflow_left_of_slot=%d\n",(long long)overflowRight,overflowRight>0 && overflowRight<=left);
        return valid?0:1;
    }
    if(wcscmp(argv[1],L"--overflow")==0) {
        CoInitializeEx(nullptr,COINIT_APARTMENTTHREADED);
        IUIAutomation* uia{};
        if(FAILED(CoCreateInstance(CLSID_CUIAutomation,nullptr,CLSCTX_INPROC_SERVER,IID_PPV_ARGS(&uia))))return 3;
        IUIAutomationElement* root{};uia->ElementFromHandle(FindWindowW(L"Shell_TrayWnd",nullptr),&root);
        if(!root){uia->Release();return 4;}
        IUIAutomationCondition* condition{};uia->CreateTrueCondition(&condition);
        IUIAutomationElementArray* elements{};root->FindAll(TreeScope_Descendants,condition,&elements);
        int length{};if(elements)elements->get_Length(&length);
        for(int i=0;i<length;i++) {
            IUIAutomationElement* e{};elements->GetElement(i,&e);
            BSTR id{},name{};e->get_CurrentAutomationId(&id);e->get_CurrentName(&name);
            std::wstring key=id?id:L"";
            if(key.find(L"Overflow")!=std::wstring::npos) {
                RECT r{};BOOL off{};e->get_CurrentBoundingRectangle(&r);e->get_CurrentIsOffscreen(&off);
                wprintf(L"%s %s [%ld,%ld,%ld,%ld] offscreen=%d\n",id?id:L"",name?name:L"",r.left,r.top,r.right,r.bottom,off);
            }
            SysFreeString(id);SysFreeString(name);e->Release();
        }
        if(elements)elements->Release();condition->Release();root->Release();uia->Release();CoUninitialize();return 0;
    }
    HMODULE dll=LoadLibraryW(argv[1]);
    if(!dll){wprintf(L"Load error %lu\n",GetLastError());return 3;}
    auto attach=reinterpret_cast<HRESULT(WINAPI*)(DWORD)>(GetProcAddress(dll,"Attach"));
    DWORD pid{};GetWindowThreadProcessId(FindWindowW(L"Shell_TrayWnd",nullptr),&pid);
    HRESULT hr=attach(pid);wprintf(L"Explorer %lu attach HRESULT 0x%08X\n",pid,(unsigned)hr);
    return FAILED(hr);
}
