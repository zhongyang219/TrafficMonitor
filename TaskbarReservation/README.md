# Experimental Windows 11 taskbar space reservation

This prototype addresses application/overflow buttons overlapping the right-side TrafficMonitor window on a crowded Windows 11 taskbar. It preserves the existing monitor rendering and user settings. It is submitted for design review, not as a release-ready replacement for the current taskbar implementation.

## Design

The primary taskbar dialog publishes its requested width as a property on its own window. A small native DLL attaches to Explorer through `InitializeXamlDiagnosticsEx`, observes `SystemTrayFrameGrid`, and adjusts its left margin on the owning XAML UI thread. The shell then measures a wider notification area and reduces the application area, including the overflow button. Existing notification icons remain at their original position.

The helper publishes physical-pixel geometry through a message-only status window. TrafficMonitor uses these boundaries to position its existing window. Closing TrafficMonitor removes the request and the helper restores the original margin within its 250 ms polling interval. Explorer restart destroys the helper; the monitor reconnects through its normal taskbar recovery path.

The compact-spacing adjustment reuses measured unused space after the overflow button, targeting 12 DIP. It calibrates once after settling, then can increase the reservation if the measured gap becomes too small. Monitor-width changes reset calibration. Fractional scaling comparisons use a tolerance to avoid repeatedly invalidating XAML layout at 175% DPI.

## Building and trying the prototype

1. Build the normal x64 TrafficMonitor executable using the repository's usual instructions.
2. Run `TaskbarReservation\build.cmd` with Visual Studio C++ tools and a Windows SDK installed. It locates Visual Studio through `vswhere` and builds an x64 helper and a diagnostic executable.
3. Copy `TaskbarReservation\build\TrafficMonitor.TaskbarReservation.dll` beside the executable. This manual step is currently required; the solution/CI packaging has not been extended.
4. Back up the original executable before testing. Keep the existing configuration, skins, and hardware-monitor DLLs.

No additional startup registration or configuration migration is required. The helper remains loaded in Explorer until Explorer exits. Restoring the original executable releases its layout request; restarting Explorer unloads the helper completely.

## Validation performed before submission

The original implementation was exercised on Windows 11 build 26300.9974, x64, at 175% display scaling, with a taskbar already showing its overflow button:

- The monitor stayed visible and the overflow button remained to its left.
- Closing the monitor released the reservation.
- Starting it through an existing highest-privilege logon scheduled task restored the reservation.
- Restarting Explorer restored the monitor and the reservation.
- User configuration hashes stayed unchanged.
- Compact-mode samples showed a 21-physical-pixel gap from the XAML overflow boundary, independently checked against UI Automation bounds.

`ReservationProbe.exe --status` checks current visibility and geometry. `--overflow` independently reads the overflow button's accessible rectangle. `ReservationProbe.exe <absolute-helper-path>` is a diagnostic attachment command, not needed during normal operation.

## Limitations and review points

- Currently implemented only for the primary, right-side, x64 taskbar. Other placements keep the upstream behavior; x86/ARM64 helper builds and multi-monitor reservations are not implemented.
- This relies on Explorer's internal XAML element names and a diagnostics attachment, not a supported taskbar space-reservation contract. Future Windows versions or other taskbar customizations can interfere.
- Missing/failed helper attachment falls back to upstream positioning. Failure reporting and an opt-in UI/configuration switch are still needed before shipping.
- Diagnostics callback coexistence, helper lifetime/unsubscription, and exception handling need a broader review before upstream integration.
- Compact calibration is asynchronous and has not been tested across all application-count transitions, taskbar orientations, themes, or DPI changes. It may briefly use fallback geometry during a layout transition.
- Automated regression coverage and CI packaging remain outstanding.

## References

- [Microsoft XAML diagnostics API](https://learn.microsoft.com/windows/win32/api/xamlom/nf-xamlom-initializexamldiagnosticsex)
- [UWPSpy diagnostic attachment pattern](https://github.com/m417z/UWPSpy/blob/main/UWPSpy/UWPSpy.cpp)
