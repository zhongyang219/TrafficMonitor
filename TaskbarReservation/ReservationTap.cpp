#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>
#include <ocidl.h>
#include <xamlom.h>
#undef GetCurrentTime
#include <winrt/base.h>
#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.UI.Xaml.h>
#include <winrt/Windows.UI.Xaml.Controls.h>
#include <winrt/Windows.UI.Xaml.Media.h>
#include <string>
#include <mutex>
#include <fstream>
#include <vector>
#include <cmath>
#include "Protocol.h"

using namespace winrt;
namespace xaml = Windows::UI::Xaml;
namespace controls = Windows::UI::Xaml::Controls;
namespace media = Windows::UI::Xaml::Media;
constexpr GUID TapClsid{0xa8cd76dd,0x1a36,0x4fd7,{0xb4,0x14,0x6c,0xdb,0x62,0x8a,0x13,0x62}};
static HMODULE module;

void Log(const std::wstring& text) {
    static std::mutex mutex;
    std::lock_guard lock(mutex);
    wchar_t dir[MAX_PATH]; GetEnvironmentVariableW(L"LOCALAPPDATA",dir,MAX_PATH);
    std::wofstream file(std::wstring(dir)+L"\\TrafficMonitor-reservation.log", std::ios::app);
    file << GetTickCount64() << L" " << text << L"\n";
}

// All XAML objects below are accessed only on their owning UI thread.
thread_local weak_ref<xaml::FrameworkElement> panel;
thread_local xaml::Thickness baseline{};
thread_local double appliedWidth{};
thread_local HWND statusWindow{};
thread_local UINT_PTR layoutTimer{};
thread_local HWND ownerWindow{};
thread_local int lastLeft=-1, lastRight=-1;
thread_local weak_ref<xaml::FrameworkElement> overflowButton;

HWND FindOwner() {
    HWND taskbar=FindWindowW(L"Shell_TrayWnd",nullptr);
    HWND child=nullptr;
    while((child=FindWindowExW(taskbar,child,nullptr,L"TrafficMonitorTaskbarWindow"))) {
        auto width=reinterpret_cast<INT_PTR>(GetPropW(child,kReservationWidth));
        if(width>0 && width<4096)return child;
    }
    return nullptr;
}

void Publish(HWND owner,int left,int right,bool active) {
    if(!statusWindow)return;
    if(owner==ownerWindow && left==lastLeft && right==lastRight && active==(GetPropW(statusWindow,kReservationActive)!=nullptr))return;
    // Clear Active while updating the multi-property snapshot.
    RemovePropW(statusWindow,kReservationActive);
    SetPropW(statusWindow,kReservationOwner,owner);
    SetPropW(statusWindow,kReservationLeft,reinterpret_cast<HANDLE>(static_cast<INT_PTR>(left)));
    SetPropW(statusWindow,kReservationRight,reinterpret_cast<HANDLE>(static_cast<INT_PTR>(right)));
    if(active)SetPropW(statusWindow,kReservationActive,reinterpret_cast<HANDLE>(1));
    if(left!=lastLeft || right!=lastRight || owner!=ownerWindow) {
        Log(L"slot owner="+std::to_wstring(reinterpret_cast<UINT_PTR>(owner))+L" left="+std::to_wstring(left)+L" right="+std::to_wstring(right));
        lastLeft=left;lastRight=right;ownerWindow=owner;
    }
}

void CALLBACK LayoutTick(HWND,UINT,UINT_PTR,DWORD) noexcept {
    try {
        auto grid=panel.get();
        if(!grid) {Publish(nullptr,0,0,false);return;}
        auto owner=FindOwner();
        auto px=owner?reinterpret_cast<INT_PTR>(GetPropW(owner,kReservationWidth)):0;
        auto root=grid.XamlRoot();
        if(!root || root.RasterizationScale()<=0)return;
        double scale=root.RasterizationScale();
        double requested=px>0 ? px/scale+8.0 : 0;
        // Bound input before applying it to Explorer's layout.
        if(requested>root.Size().Width/2.0)requested=0;
        auto desired=baseline;desired.Left+=requested;
        auto actual=grid.Margin();
        // XAML stores Thickness with float precision. Exact equality here
        // repeatedly invalidates layout at fractional display scales (175%).
        if(std::abs(actual.Left-desired.Left)>0.01 || std::abs(appliedWidth-requested)>0.01) {
            grid.Margin(desired);appliedWidth=requested;
            Publish(nullptr,0,0,false);
            return; // Publish geometry only after XAML has completed layout.
        }
        if(requested==0){Publish(nullptr,0,0,false);return;}
        auto point=grid.TransformToVisual(nullptr).TransformPoint({0,0});
        int right=static_cast<int>(std::lround(point.X*scale));
        int left=right-static_cast<int>(std::lround(requested*scale));
        Publish(owner,left,right,true);
        if(auto overflow=overflowButton.get()) {
            auto overflowPoint=overflow.TransformToVisual(nullptr).TransformPoint({0,0});
            int overflowRight=static_cast<int>(std::lround((overflowPoint.X+overflow.ActualWidth())*scale));
            SetPropW(statusWindow,L"OverflowRightPx",reinterpret_cast<HANDLE>(static_cast<INT_PTR>(overflowRight)));
        }
    }catch(...) {Publish(nullptr,0,0,false);}
}

void TrackPanel(const xaml::FrameworkElement& fe) {
    if(auto old=panel.get()) {
        if(old==fe)return;
        if(appliedWidth>0)old.Margin(baseline);
    }
    panel=make_weak(fe);baseline=fe.Margin();appliedWidth=0;
    if(!statusWindow) {
        WNDCLASSW wc{};wc.lpfnWndProc=DefWindowProcW;wc.hInstance=module;wc.lpszClassName=kReservationStatusClass;
        RegisterClassW(&wc);
        statusWindow=CreateWindowExW(0,kReservationStatusClass,L"",0,0,0,0,0,HWND_MESSAGE,nullptr,module,nullptr);
    }
    if(!layoutTimer)layoutTimer=SetTimer(nullptr,0,250,LayoutTick);
    Log(L"tracking notification layout");
}
struct Watcher : implements<Watcher,IVisualTreeServiceCallback2,non_agile> {
    com_ptr<IXamlDiagnostics> diagnostics;
    explicit Watcher(IUnknown* site) { com_ptr<IUnknown> p; p.copy_from(site); diagnostics = p.as<IXamlDiagnostics>(); }
    HRESULT STDMETHODCALLTYPE OnVisualTreeChange(ParentChildRelation,VisualElement element,VisualMutationType mutation) noexcept override {
        try {
            if(mutation != Add) return S_OK;
            Windows::Foundation::IInspectable obj{nullptr};
            check_hresult(diagnostics->GetIInspectableFromHandle(element.Handle,reinterpret_cast<::IInspectable**>(put_abi(obj))));
            auto fe=obj.try_as<xaml::FrameworkElement>();
            if(fe) {
                auto type=get_class_name(fe); auto name=fe.Name();
                if(type==L"Taskbar.OverflowToggleButton")overflowButton=make_weak(fe);
                // The primary notification frame's content participates in the
                // shell's own measure pass, so the overflow button moves too.
                if(name==L"SystemTrayFrameGrid") {
                    HWND primary=FindWindowW(L"Shell_TrayWnd",nullptr);
                    if(GetWindowThreadProcessId(primary,nullptr)==GetCurrentThreadId())TrackPanel(fe);
                }
            }
        } catch(...) { Log(L"callback error "+std::to_wstring(to_hresult())); }
        return S_OK;
    }
    HRESULT STDMETHODCALLTYPE OnElementStateChanged(InstanceHandle,VisualElementState,LPCWSTR) noexcept override { return S_OK; }
};
static com_ptr<Watcher> watcher;
struct Tap : implements<Tap,IObjectWithSite> {
    com_ptr<IUnknown> site;
    HRESULT STDMETHODCALLTYPE SetSite(IUnknown* value) noexcept override {
        try {
            site.copy_from(value);
            if(value && !watcher) {
                watcher=make_self<Watcher>(value);
                HANDLE thread=CreateThread(nullptr,0,[](void*) -> DWORD {
                    try { check_hresult(watcher->diagnostics.as<IVisualTreeService3>()->AdviseVisualTreeChange(watcher.get())); Log(L"advised"); }
                    catch(...) {Log(L"advise error "+std::to_wstring(to_hresult()));}
                    return 0;
                },nullptr,0,nullptr);
                if(thread) CloseHandle(thread);
            }
            return S_OK;
        } catch(...) {return to_hresult();}
    }
    HRESULT STDMETHODCALLTYPE GetSite(REFIID iid,void** out) noexcept override { return site.as(iid,out); }
};
struct Factory : implements<Factory,IClassFactory> {
    HRESULT STDMETHODCALLTYPE CreateInstance(IUnknown* outer,REFIID iid,void** out) noexcept override {
        if(outer) return CLASS_E_NOAGGREGATION;
        try { return make<Tap>().as(iid,out); }catch(...){return to_hresult();}
    }
    HRESULT STDMETHODCALLTYPE LockServer(BOOL) noexcept override {return S_OK;}
};
STDAPI DllGetClassObject(REFCLSID clsid,REFIID iid,void** out) {
    if(clsid!=TapClsid) return CLASS_E_CLASSNOTAVAILABLE;
    try{return make<Factory>().as(iid,out);}catch(...){return to_hresult();}
}
STDAPI DllCanUnloadNow(){return S_FALSE;}
BOOL WINAPI DllMain(HMODULE mod,DWORD reason,void*) {if(reason==DLL_PROCESS_ATTACH){module=mod;DisableThreadLibraryCalls(mod);}return TRUE;}

extern "C" __declspec(dllexport) HRESULT WINAPI Attach(DWORD pid) {
    HWND existing=FindWindowExW(HWND_MESSAGE,nullptr,kReservationStatusClass,nullptr);
    DWORD existingPid{};
    if(existing && GetWindowThreadProcessId(existing,&existingPid) && existingPid==pid)return S_OK;
    wchar_t path[MAX_PATH]; GetModuleFileNameW(module,path,MAX_PATH);
    HMODULE x=LoadLibraryExW(L"Windows.UI.Xaml.dll",nullptr,LOAD_LIBRARY_SEARCH_SYSTEM32);
    if(!x) return HRESULT_FROM_WIN32(GetLastError());
    auto fn=reinterpret_cast<decltype(&InitializeXamlDiagnosticsEx)>(GetProcAddress(x,"InitializeXamlDiagnosticsEx"));
    if(!fn) return E_NOINTERFACE;
    HRESULT hr=E_FAIL;
    for(int i=1;i<=10000;i++) {
        std::wstring name=L"VisualDiagConnection"+std::to_wstring(i);
        hr=fn(name.c_str(),pid,L"",path,TapClsid,nullptr);
        if(hr!=HRESULT_FROM_WIN32(ERROR_NOT_FOUND))break;
    }
    return hr;
}
