**[简体中文](../README.md) | [English](../README_en-us.md) | Deutsch | [Español](./README_es-es.md) | [Português (Brasil)](./README_pt-br.md) | [한국어](./README_ko-kr.md) | [日本語](./README_ja-jp.md) | [Русский](./README_ru-ru.md) | [Українська](./README_uk-ua.md)**

[![Badge](https://img.shields.io/badge/link-996.icu-%23FF4D5B.svg?style=flat-square)](https://996.icu/#/en_US)
[![LICENSE](https://img.shields.io/badge/license-Anti%20996-blue.svg?style=flat-square)](https://github.com/996icu/996.ICU/blob/master/LICENSE)
[![GitHub Workflow Status](https://img.shields.io/github/actions/workflow/status/zhongyang219/TrafficMonitor/main.yml?branch=master&label=Release%20CI&logo=github&style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI")
[![GitHub release](https://img.shields.io/github/release/zhongyang219/TrafficMonitor.svg?style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/releases/latest)

<a href="https://hellogithub.com/repository/5ef48af2b2794d4798b17d6539ec7305" target="_blank"><img src="https://api.hellogithub.com/v1/widgets/recommend.svg?rid=5ef48af2b2794d4798b17d6539ec7305&claim_uid=CeVqou2T1dIvfQP" alt="Featured｜HelloGitHub" style="width: 250px; height: 54px;" width="250" height="54" /></a>

# TrafficMonitor – Einführung

TrafficMonitor ist ein Netzwerkmonitor für Windows mit schwebendem Fenster. Er zeigt die aktuelle Netzwerkgeschwindigkeit sowie die CPU- und Speicherauslastung an. Außerdem bietet er eine in die Taskleiste eingebettete Anzeige, wechselbare Skins und eine Statistik des bisherigen Datenverkehrs.

# Schnellstart

1. Archiv von der [Release-Seite](https://github.com/zhongyang219/TrafficMonitor/releases/latest) herunterladen. Für die meisten Computer passt die Datei mit `x64_Lite` im Namen.
2. In einen beliebigen Ordner entpacken und `TrafficMonitor.exe` starten. Eine Installation ist nicht nötig. Meldet Windows eine fehlende „MSVC*.dll“, bitte zuerst [Visual C++ Redistributable](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170) installieren.
3. Mit der rechten Maustaste auf das schwebende Fenster klicken: Alle Funktionen stehen in diesem Menü.

![](./images/de-de/menu.png)

## Sprache ändern

Deutsch ist ab Version 1.86 enthalten. Bei deutschem Windows ist es normalerweise schon eingestellt. Ist die Oberfläche englisch, im Menü „Options...“ > „General Settings“ öffnen, unter „Language“ den Eintrag „Deutsch“ wählen und das Programm neu starten. Auf Deutsch sieht die Einstellung so aus:

![](./images/de-de/language.png)

# Links

Die neueste Version von TrafficMonitor gibt es [hier](https://github.com/zhongyang219/TrafficMonitor/releases/latest).

Alternativer Download: [Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), Zugangscode: `ou0m`

Die Projektseite auf Gitee ist [hier](https://gitee.com/zhongyang219/TrafficMonitor) zu finden.

Bei Problemen helfen die [häufig gestellten Fragen](../Help_en-us.md) (Englisch).

Vorabversionen von TrafficMonitor können [hier](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI") heruntergeladen werden.

Seit Version 1.80 gibt es eine Temperaturüberwachung. Wer sie nicht braucht und mit Version 1.80 oder neuer Probleme hat, sollte die Version ohne Temperaturüberwachung (Lite-Version) herunterladen. (Die `Lite`-Version ist auf der Release-Seite zu finden.)

TrafficMonitor benötigt die Laufzeitumgebung von Microsoft Visual C++. Erscheint beim Start die Meldung, dass „MSVC*.dll“ nicht gefunden wurde, bitte die Laufzeitumgebung über den folgenden Link herunterladen und installieren.

[Neueste unterstützte Version von Visual C++ Redistributable | Microsoft Docs](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170)

# Versionen

TrafficMonitor gibt es als Standardversion und als Lite-Version. Die Standardversion enthält alle Funktionen. Der Lite-Version fehlt die Temperaturüberwachung. Die Standardversion benötigt Administratorrechte, die Lite-Version nicht.

Wer keine Temperaturen überwachen muss, sollte die Lite-Version verwenden.

Die Funktionen beider Versionen im Vergleich:

| Funktionen | Standardversion | Lite-Version |
| --- | --- | --- |
| Überwachung der Netzwerkgeschwindigkeit | ✔ | ✔ |
| Überwachung von CPU- und Speicherauslastung | ✔ | ✔ |
| Temperatur von CPU, GPU, Festplatte und Mainboard | ✔ | ❌ |
| Überwachung der CPU-Frequenz | ✔ | ✔ |
| Überwachung der GPU-Auslastung | ✔ | ✔ |
| Überwachung der Festplattenauslastung | ✔ | ✔ |
| Verbindungsdetails | ✔ | ✔ |
| Plugin-System | ✔ | ✔ |
| Skin des Hauptfensters wechseln | ✔ | ✔ |
| Administratorrechte erforderlich | Ja | Nein |

Hinweis: Seit Version 1.86 überwacht auch die Lite-Version die Auslastung von GPU und Festplatte. Im Vergleich zur Standardversion fehlt ihr nur die Temperaturüberwachung. Diese wird in künftigen Versionen von TrafficMonitor nicht mehr gepflegt, und es wird nur noch die Lite-Version angeboten. Die Temperaturüberwachung wurde in das [Hardware-Monitor-Plugin](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download_en.md#hardware-monitor-plugin) verschoben. Wer sie braucht, lädt bitte dieses Plugin herunter.

# Hauptfunktionen

* Anzeige der aktuellen Netzwerkgeschwindigkeit sowie der CPU- und Speicherauslastung
* Automatische oder manuelle Auswahl der Netzwerkverbindung bei mehreren Netzwerkadaptern
* Anzeige der Verbindungsdetails
* In die Taskleiste eingebettete Anzeige
* Wechselbare und anpassbare Skins
* Statistik des bisherigen Datenverkehrs
* Überwachung von Hardwareinformationen
* Plugin-System

# Anleitung

**[Die ausführliche Dokumentation zu TrafficMonitor steht im Wiki](https://github.com/zhongyang219/TrafficMonitor/wiki) (nur auf Chinesisch).**

# Screenshots

Schwebendes Hauptfenster:  

![](../Screenshots/en_us/main1.png)  

Taskleistenfenster:  

![](../Screenshots/en_us/taskbar.png)  

Farbige Skins:  

![](../Screenshots/skins.PNG)  

Skin wechseln:  

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Optionen:  

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

# Verwendung

Nach dem Start erscheint ein schwebendes Fenster mit der Netzwerkgeschwindigkeit. Ein Rechtsklick darauf öffnet das Kontextmenü.

TrafficMonitor kann Informationen in der Taskleiste anzeigen. Standardmäßig ist nur das Hauptfenster (schwebendes Fenster) sichtbar. Für die Anzeige in der Taskleiste mit der rechten Maustaste auf das Fenster klicken und „Taskbarfenster anzeigen“ wählen.

Die Elemente im Taskleistenfenster lassen sich anpassen. Standardmäßig wird nur die Netzwerkgeschwindigkeit angezeigt. Für CPU- und Speicherauslastung oder andere Informationen im Kontextmenü des Taskleistenfensters „Anzeigeeinstellungen“ wählen und im Dialog die gewünschten Elemente ankreuzen:

<img src="../Screenshots/en_us/taskbar_item_settings.png" style="zoom:80%;" />

# Skins anpassen

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Der Dialog zum Wechseln des Skins wird im Kontextmenü des Hauptfensters oder des Symbols im Infobereich über „Andere Funktionen“ > „Skin wechseln“ geöffnet. Weitere Skins gibt es [hier](https://github.com/zhongyang219/TrafficMonitorSkin/blob/master/皮肤下载.md) zum Herunterladen. Eigene Skins lassen sich ebenfalls erstellen.

Die Skins liegen im Ordner `skins` im Programmverzeichnis. Jeder Skin hat einen eigenen Ordner, dessen Name zugleich der Name des Skins ist.

`background.bmp` und `background_l.bmp` sind die Hintergrundbilder. `skin.ini` ist die Konfigurationsdatei des Skins. Darin werden unter anderem Textfarben, Schriftart, Autor sowie Größe und Position der Elemente festgelegt.

Seit Version 1.80 gibt es zusätzlich das XML-Format `skin.xml`. Ohne diese Datei kann ein Skin weder Temperaturen noch die GPU-Auslastung anzeigen.

Seit Version 1.85 werden Hintergrundbilder im PNG-Format unterstützt. Damit sind Skins mit transparentem Hintergrund möglich. Die Dateien heißen `background.png` und `background_l.png`.

Eine ausführliche Anleitung zum Erstellen von Skins (Chinesisch):

[皮肤制作教程 · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/皮肤制作教程)

# Optionen

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

„Optionen“ im Kontextmenü öffnet die Einstellungen. Dort lassen sich Textfarbe, Schriftart, Hintergrundfarbe, Geschwindigkeitseinheit, Anzeigetext und mehr für das Hauptfenster und das Taskleistenfenster getrennt festlegen.

Unter „Allgemeine Einstellungen“ wird eingestellt, ob das Programm beim Start nach Updates sucht und ob es mit Windows startet. Auch die Bedingungen für Benachrichtigungen werden dort festgelegt.

Seit Version 1.72 kann die Textfarbe für jedes Element einzeln gewählt werden. Dazu „Farben für jedes Element einstellen“ ankreuzen und auf das Farbfeld rechts neben „Textfarbe“ klicken. Es öffnet sich ein Dialog, in dem jedes Element seine eigene Farbe erhält.

# Plugin-System

Seit Version 1.82 gibt es ein Plugin-System. Die DLL-Datei des Plugins muss im Ordner `plugins` neben `TrafficMonitor.exe` liegen. Plugins werden beim Programmstart automatisch geladen. Verwaltet werden sie im Kontextmenü unter „Andere Funktionen“ > „Plugin-Manager“.

Wie Plugins entwickelt werden, steht im [Plugin Development Guide · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/Plugin-Development-Guide).

Plugins für TrafficMonitor gibt es [hier](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download.md).

# Zur Hardwareüberwachung

Seit Version 1.80 kann TrafficMonitor Hardware überwachen (Temperatur, CPU-Frequenz und GPU-Auslastung). Grundlage ist die Open-Source-Bibliothek [LibreHardwareMonitor](https://github.com/LibreHardwareMonitor/LibreHardwareMonitor). Bei Problemen mit der Temperaturüberwachung bitte [hier](../Help_en-us.md#13-about-the-temperature-monitoring-of-trafficmonitor) nachlesen.

Die Temperaturüberwachung ist standardmäßig ausgeschaltet. Eingeschaltet wird sie unter [„Einstellungen“ > „Allgemeine Einstellungen“ > „Hardwareüberwachung“](https://github.com/zhongyang219/TrafficMonitor/wiki/选项设置#硬件监控).

**Hinweis: Die Hardwareüberwachung (einschließlich Temperatur und GPU-Auslastung) kann noch Fehler enthalten und mehr CPU und Speicher beanspruchen. Einige Nutzer berichten von Abstürzen des Programms oder des Systems nach dem Einschalten. Bitte diese Risiken vor dem Einschalten bedenken und die Funktion andernfalls nicht verwenden.**

# Änderungsprotokoll

**[Zum Änderungsprotokoll (Englisch)](../UpdateLog/update_log_en-us.md)**

# Haftungsausschluss

Die Domain `www.trafficmonitor.cn` steht in **keiner Verbindung** zum Autor. TrafficMonitor hat derzeit keine offizielle Website. Jede angebliche „offizielle TrafficMonitor-Website“ ist eine Fälschung. Bitte solche Seiten nicht besuchen und TrafficMonitor nicht von dort herunterladen. TrafficMonitor wird ausschließlich hier angeboten:

* [GitHub-Seite (github.com/zhongyang219/TrafficMonitor)](https://github.com/zhongyang219/TrafficMonitor)
* [Gitee-Seite (gitee.com/zhongyang219/TrafficMonitor)](https://gitee.com/zhongyang219/TrafficMonitor)
* [Baidu-Netdisk-Freigabe des Autors](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), Zugangscode: `ou0m`
