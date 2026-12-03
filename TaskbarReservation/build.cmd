@echo off
setlocal
for /f "usebackq delims=" %%V in (`"%ProgramFiles(x86)%\Microsoft Visual Studio\Installer\vswhere.exe" -latest -products * -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath`) do set "RESERVATION_VS=%%V"
if not defined RESERVATION_VS (
  echo Visual Studio C++ build tools not found.
  exit /b 1
)
call "%RESERVATION_VS%\VC\Auxiliary\Build\vcvars64.bat"
if errorlevel 1 exit /b %errorlevel%
cd /d "%~dp0"
if not exist build mkdir build
cl /nologo /std:c++20 /EHsc /MD /W4 /utf-8 /LD ReservationTap.cpp /Fobuild\ReservationTap.obj /Febuild\TrafficMonitor.TaskbarReservation.dll /link /DEF:exports.def windowsapp.lib ole32.lib user32.lib
if errorlevel 1 exit /b %errorlevel%
cl /nologo /std:c++20 /EHsc /MD /W4 Probe.cpp /Fobuild\Probe.obj /Febuild\ReservationProbe.exe /link user32.lib ole32.lib oleaut32.lib uiautomationcore.lib
exit /b %errorlevel%
