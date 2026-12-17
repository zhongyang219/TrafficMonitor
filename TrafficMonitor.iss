#ifndef AppVersion
  #define AppVersion "1.87"
#endif
#define BuildDir "Bin\x64\Release (lite)"

[Setup]
AppId={{C412B1F4-9F62-4B11-A8F5-4F63AD3B7A87}
AppName=TrafficMonitor
AppVersion={#AppVersion}
AppPublisher=TrafficMonitor contributors
AppPublisherURL=https://github.com/ryuXmetsu/TrafficMonitor
DefaultDirName={localappdata}\Programs\TrafficMonitor
DefaultGroupName=TrafficMonitor
UninstallDisplayName=TrafficMonitor
UninstallDisplayIcon={app}\TrafficMonitor.exe
PrivilegesRequired=lowest
ArchitecturesAllowed=x64compatible
ArchitecturesInstallIn64BitMode=x64
LicenseFile=LICENSE
SetupIconFile=TrafficMonitor\res\TrafficMonitor.ico
OutputDir=dist
OutputBaseFilename=TrafficMonitor-Setup-{#AppVersion}-x64
Compression=lzma2
SolidCompression=yes
WizardStyle=modern

[Languages]
Name: "english"; MessagesFile: "compiler:Default.isl"

[Tasks]
Name: "desktopicon"; Description: "Create a desktop shortcut"; GroupDescription: "Additional shortcuts:"; Flags: unchecked

[Files]
Source: "{#BuildDir}\TrafficMonitor.exe"; DestDir: "{app}"; Flags: ignoreversion
Source: "{#BuildDir}\*.dll"; DestDir: "{app}"; Flags: ignoreversion
Source: "TrafficMonitor\language\*.ini"; DestDir: "{app}\language"; Flags: ignoreversion
Source: "TrafficMonitor\skins\*"; DestDir: "{app}\skins"; Flags: ignoreversion recursesubdirs createallsubdirs
Source: "LICENSE"; DestDir: "{app}"; Flags: ignoreversion

[Icons]
Name: "{group}\TrafficMonitor"; Filename: "{app}\TrafficMonitor.exe"
Name: "{autodesktop}\TrafficMonitor"; Filename: "{app}\TrafficMonitor.exe"; Tasks: desktopicon

[Run]
Filename: "{app}\TrafficMonitor.exe"; Description: "Launch TrafficMonitor"; Flags: postinstall nowait skipifsilent
