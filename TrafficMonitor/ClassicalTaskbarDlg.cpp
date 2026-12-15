#include "stdafx.h"
#include "ClassicalTaskbarDlg.h"

void CClassicalTaskbarDlg::AdjustTaskbarWndPos(bool force_adjust)
{
    if (m_hBar == NULL || !::IsWindow(m_hBar) || m_hMin == NULL || !::IsWindow(m_hMin))
        InitTaskbarWnd();

    if (!::GetWindowRect(m_hMin, m_rcMin) || !::GetWindowRect(m_hBar, m_rcBar)
        || m_rcMin.IsRectEmpty() || m_rcBar.IsRectEmpty())
        return;

    //检查窗口在父容器中的实际位置/尺寸是否被系统外部改变
    bool wnd_rect_changed = IsWndRectChangedInParent();

    //设置窗口大小
    m_rect.right = m_rect.left + m_window_width;
    m_rect.bottom = m_rect.top + m_window_height;

    bool need_adjust = force_adjust
        || m_rcBar.Width() != m_last_bar_width
        || m_rcBar.Height() != m_last_bar_height
        || wnd_rect_changed;
    if (m_taskbar_on_top_or_bottom)
        need_adjust = need_adjust || (m_rcMin.Width() != m_last_width);
    else
        need_adjust = need_adjust || (m_rcMin.Height() != m_last_height);

    if (!need_adjust)
        return;

    //如果不是由AdjustWindowPos(true)进入的（未预先调用ResetTaskbarPos），在重排前尝试恢复m_hMin，避免二次缩窄
    if (!force_adjust)
    {
        ResetTaskbarPos();
        ::GetWindowRect(m_hMin, m_rcMin);
        ::GetWindowRect(m_hBar, m_rcBar);
    }

    if (m_taskbar_on_top_or_bottom)     //当任务栏在桌面顶部或底部时
    {
        m_rcMinOri = m_rcMin;
        m_left_space = m_rcMin.left - m_rcBar.left;
        //保存上次的宽度
        m_last_width = m_rcMin.Width() - m_rect.Width();
        //任务窗口显示在右侧时
        if (!theApp.m_taskbar_data.tbar_wnd_on_left)
        {
            ::MoveWindow(m_hMin, m_left_space, 0, m_rcMin.Width() - m_rect.Width(), m_rcMin.Height(), TRUE);    //设置最小化窗口的位置
            m_rect.MoveToX(m_left_space + m_rcMin.Width() - m_rect.Width() + 2);
        }
        //任务栏窗口显示在左侧时
        else
        {
            ::MoveWindow(m_hMin, m_left_space + m_rect.Width(), 0, m_rcMin.Width() - m_rect.Width(), m_rcMin.Height(), TRUE);
            m_rect.MoveToX(m_left_space);
        }

        //设置任务栏窗口的垂直位置
        m_rect.MoveToY((m_rcBar.Height() - m_rect.Height()) / 2);
        if (theApp.m_taskbar_data.horizontal_arrange && theApp.m_win_version.IsWindows7())
            m_rect.MoveToY(m_rect.top + DPI(1));
        MoveWindow(m_rect);
    }
    else        //当任务栏在屏幕在左侧或右侧时
    {
        m_rcMinOri = m_rcMin;
        m_top_space = m_rcMin.top - m_rcBar.top;
        //保存上次的高度
        m_last_height = m_rcMin.Height() - m_rect.Height();

        if (!theApp.m_taskbar_data.tbar_wnd_on_left)
        {
            ::MoveWindow(m_hMin, 0, m_top_space, m_rcMin.Width(), m_rcMin.Height() - m_rect.Height(), TRUE);    //设置最小化窗口的位置
            m_rect.MoveToY(m_top_space + m_rcMin.Height() - m_rect.Height() + 2);
        }
        else
        {
            ::MoveWindow(m_hMin, 0, m_top_space + m_rect.Height(), m_rcMin.Width(), m_rcMin.Height() - m_rect.Height(), TRUE);  //设置最小化窗口的位置
            m_rect.MoveToY(m_top_space);
        }
        m_rect.MoveToX((m_rcMin.Width() - m_window_width) / 2);
        int left_space = DPI(2);
        if (m_rect.left < left_space)
            m_rect.MoveToX(left_space);
        MoveWindow(m_rect);
    }

    m_last_bar_width = m_rcBar.Width();
    m_last_bar_height = m_rcBar.Height();
    UpdateLastWndRectInParent();
}

void CClassicalTaskbarDlg::InitTaskbarWnd()
{
    m_hBar = ::FindWindowEx(m_hTaskbar, 0, L"ReBarWindow32", NULL); //寻找二级容器的句柄
    if (m_hBar == NULL)
        m_hBar = ::FindWindowEx(m_hTaskbar, nullptr, L"WorkerW", NULL);
    m_hMin = ::FindWindowEx(m_hBar, 0, L"MSTaskSwWClass", NULL);    //寻找最小化窗口的句柄
    if (m_hMin == NULL)
        m_hMin = ::FindWindowEx(m_hBar, 0, L"MSTaskListWClass", NULL);    //寻找最小化窗口的句柄

    ::GetWindowRect(m_hMin, m_rcMin);   //获得最小化窗口的区域
    ::GetWindowRect(m_hBar, m_rcBar);   //获得二级容器的区域

    m_left_space = m_rcMin.left - m_rcBar.left;
    m_top_space = m_rcMin.top - m_rcBar.top;
}

void CClassicalTaskbarDlg::ResetTaskbarPos()
{
    //程序关闭的时候，把最小化窗口的width恢复回去
    if (!m_rcMinOri.IsRectEmpty() && m_hMin != NULL && ::IsWindow(m_hMin) && m_hBar != NULL && ::IsWindow(m_hBar))
    {
        CRect rcMin, rcBar;
        if (!::GetWindowRect(m_hMin, rcMin) || !::GetWindowRect(m_hBar, rcBar))
            return;
        if (m_taskbar_on_top_or_bottom)
        {
            //仅当最小化窗口仍处于被本程序缩窄的状态且父容器宽度未变时才恢复，避免分辨率或缩放变化后用旧尺寸覆盖系统新尺寸
            if (rcMin.Width() == m_last_width && rcBar.Width() == m_last_bar_width)
                ::MoveWindow(m_hMin, m_left_space, 0, m_rcMinOri.Width(), rcMin.Height(), TRUE);
        }
        else
        {
            if (rcMin.Height() == m_last_height && rcBar.Height() == m_last_bar_height)
                ::MoveWindow(m_hMin, 0, m_top_space, rcMin.Width(), m_rcMinOri.Height(), TRUE);
        }
    }
}

HWND CClassicalTaskbarDlg::GetParentHwnd()
{
    return m_hBar;
}

void CClassicalTaskbarDlg::CheckTaskbarOnTopOrBottom()
{
    CRect rect;
    CRect rcMin;
    CRect rcBar;
    if (m_hTaskbar != 0)
    {
        //::GetWindowRect(m_hMin, rcMin); //获得最小化窗口的区域
        //::GetWindowRect(m_hBar, rcBar); //获得二级容器的区域
        //if (m_left_space == 0)
        //    m_left_space = rcMin.left - rcBar.left;
        //if (m_top_space == 0)
        //    m_top_space = rcMin.top - rcBar.top;

        ::GetWindowRect(m_hTaskbar, rect);          //获取任务栏的矩形区域
        m_taskbar_on_top_or_bottom = (rect.Width() >= rect.Height());     //如果任务栏的宽度大于高度，则任务在屏幕的顶部或底部
    }
    else
    {
        m_taskbar_on_top_or_bottom = true;
    }
}

