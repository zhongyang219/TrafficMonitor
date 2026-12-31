**[简体中文](../README.md) | [English](../README_en-us.md) | [Deutsch](./README_de-de.md) | [Español](./README_es-es.md) | [Português (Brasil)](./README_pt-br.md) | 한국어 | [日本語](./README_ja-jp.md) | [Русский](./README_ru-ru.md) | [Українська](./README_uk-ua.md)**

[![Badge](https://img.shields.io/badge/link-996.icu-%23FF4D5B.svg?style=flat-square)](https://996.icu/#/en_US)
[![LICENSE](https://img.shields.io/badge/license-Anti%20996-blue.svg?style=flat-square)](https://github.com/996icu/996.ICU/blob/master/LICENSE)
[![GitHub Workflow Status](https://img.shields.io/github/actions/workflow/status/zhongyang219/TrafficMonitor/main.yml?branch=master&label=Release%20CI&logo=github&style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI")
[![GitHub release](https://img.shields.io/github/release/zhongyang219/TrafficMonitor.svg?style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/releases/latest)

<a href="https://hellogithub.com/repository/5ef48af2b2794d4798b17d6539ec7305" target="_blank"><img src="https://api.hellogithub.com/v1/widgets/recommend.svg?rid=5ef48af2b2794d4798b17d6539ec7305&claim_uid=CeVqou2T1dIvfQP" alt="Featured｜HelloGitHub" style="width: 250px; height: 54px;" width="250" height="54" /></a>

# TrafficMonitor 소개

TrafficMonitor는 플로팅 창을 지원하는 Windows용 네트워크 모니터링 프로그램입니다. 현재 네트워크 속도와 CPU 및 메모리 사용량을 표시합니다. 작업 표시줄에 내장해 표시할 수 있고, 스킨 변경과 과거 트래픽 통계도 지원합니다.

# 빠른 시작

1. [릴리스 페이지](https://github.com/zhongyang219/TrafficMonitor/releases/latest)에서 압축 파일을 다운로드합니다. 대부분의 PC에서는 이름에 `x64_Lite`가 들어 있는 파일을 사용하면 됩니다.
2. 원하는 폴더에 압축을 풀고 `TrafficMonitor.exe`를 실행합니다. 설치할 필요는 없습니다. "MSVC*.dll"을 찾을 수 없다는 메시지가 나오면 먼저 [Visual C++ 재배포 가능 패키지](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170)를 설치하세요.
3. 플로팅 창을 마우스 오른쪽 버튼으로 클릭합니다. 모든 기능이 이 메뉴에 있습니다.

![](./images/ko-kr/menu.png)

## 언어 변경

1.86 버전에는 아직 한국어가 들어 있지 않습니다. 한국어를 추가하려면 [Korean.ini](../TrafficMonitor/language/Korean.ini)를 다운로드해 `TrafficMonitor.exe`와 같은 위치의 `language` 폴더에 넣고 프로그램을 다시 시작하세요.

계속 영어로 표시되면 메뉴에서 "Options..." > "General Settings"를 열고 "Language"에서 "한국어"를 선택한 뒤 프로그램을 다시 시작하세요. 한국어 화면에서는 다음과 같이 보입니다.

![](./images/ko-kr/language.png)

# 관련 링크

TrafficMonitor 최신 버전은 [여기](https://github.com/zhongyang219/TrafficMonitor/releases/latest)에서 다운로드할 수 있습니다.

예비 링크: [Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), 액세스 코드: `ou0m`

Gitee 프로젝트 페이지는 [여기](https://gitee.com/zhongyang219/TrafficMonitor)에 있습니다.

문제가 생기면 [자주 묻는 질문](../Help_en-us.md)(영어)을 확인해 주세요.

TrafficMonitor 사전 빌드 버전은 [여기](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI")에서 다운로드할 수 있습니다.

1.80 버전부터 온도 모니터링 기능이 추가되었습니다. 이 기능이 필요 없고 1.80 이상 버전에서 문제가 생긴다면 온도 모니터링이 없는 버전(Lite 버전)을 다운로드하는 것이 좋습니다. (`Lite` 버전은 Release 페이지에 있습니다.)

TrafficMonitor를 실행하려면 Microsoft Visual C++ 런타임이 필요합니다. 프로그램을 시작할 때 "MSVC*.dll"을 찾을 수 없다는 오류가 나타나면 아래 링크에서 런타임을 다운로드해 설치해 주세요.

[지원되는 최신 Visual C++ 재배포 가능 패키지 | Microsoft Docs](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170)

# 버전 설명

TrafficMonitor에는 표준 버전과 Lite 버전이 있습니다. 표준 버전에는 모든 기능이 들어 있고, Lite 버전에는 온도 모니터링 기능이 없습니다. 표준 버전은 관리자 권한이 필요하지만 Lite 버전은 필요하지 않습니다.

온도를 모니터링할 필요가 없다면 Lite 버전을 권장합니다.

두 버전의 기능 비교:

| 기능 | 표준 버전 | Lite 버전 |
| --- | --- | --- |
| 네트워크 속도 모니터링 | ✔ | ✔ |
| CPU 및 메모리 사용량 모니터링 | ✔ | ✔ |
| CPU, GPU, 하드디스크, 메인보드 온도 | ✔ | ❌ |
| CPU 주파수 모니터링 | ✔ | ✔ |
| GPU 사용량 모니터링 | ✔ | ✔ |
| 하드디스크 사용량 모니터링 | ✔ | ✔ |
| 네트워크 연결 세부 정보 | ✔ | ✔ |
| 플러그인 시스템 | ✔ | ✔ |
| 메인 창 스킨 변경 | ✔ | ✔ |
| 관리자 권한 필요 | 예 | 아니요 |

참고: 1.86 버전부터 Lite 버전에서도 GPU와 하드디스크 사용량을 모니터링할 수 있습니다. 표준 버전과 비교해 온도 모니터링 기능만 없습니다. 이후 버전에서는 온도 모니터링 기능을 더 이상 유지 관리하지 않으며 Lite 버전만 제공합니다. 온도 모니터링 기능은 [Hardware Monitor 플러그인](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download_en.md#hardware-monitor-plugin)으로 옮겨졌습니다. 이 기능이 필요하면 해당 플러그인을 다운로드해 주세요.

# 주요 기능

* 현재 네트워크 속도와 CPU 및 메모리 사용량 표시
* 네트워크 어댑터가 여러 개일 때 자동 또는 수동으로 연결 선택
* 네트워크 연결 세부 정보 표시
* 작업 표시줄 내장 표시 지원
* 스킨 변경 및 사용자 지정 지원
* 과거 트래픽 통계
* 하드웨어 정보 모니터링
* 플러그인 시스템

# 사용 설명서

**[TrafficMonitor의 자세한 문서는 Wiki에서 볼 수 있습니다](https://github.com/zhongyang219/TrafficMonitor/wiki)(중국어만 제공).**

# 스크린샷

메인 플로팅 창:  

![](../Screenshots/en_us/main1.png)  

작업 표시줄 창:  

![](../Screenshots/en_us/taskbar.png)  

다양한 색상의 스킨:  

![](../Screenshots/skins.PNG)  

스킨 변경:  

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

옵션:  

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

# 사용 방법

프로그램을 시작하면 네트워크 속도를 표시하는 플로팅 창이 나타납니다. 창을 마우스 오른쪽 버튼으로 클릭하면 메뉴가 열립니다.

TrafficMonitor는 작업 표시줄에 정보를 표시할 수 있습니다. 기본 설정에서는 메인 창(플로팅 창)만 표시됩니다. 작업 표시줄에 표시하려면 창을 마우스 오른쪽 버튼으로 클릭하고 "작업표시줄 창 표시" 항목을 선택하세요.

작업 표시줄 창에 표시할 항목은 직접 고를 수 있습니다. 기본 설정에서는 네트워크 속도만 표시됩니다. CPU 및 메모리 사용량이나 다른 정보를 표시하려면 작업 표시줄 창의 마우스 오른쪽 버튼 메뉴에서 "표시 설정" 항목을 선택하고 원하는 항목을 체크하세요.

<img src="../Screenshots/en_us/taskbar_item_settings.png" style="zoom:80%;" />

# 스킨 사용자 지정

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

메인 창이나 알림 영역 아이콘의 마우스 오른쪽 버튼 메뉴에서 "기타 기능" > "스킨 변경" 항목을 선택하면 스킨 변경 창이 열립니다. [여기](https://github.com/zhongyang219/TrafficMonitorSkin/blob/master/皮肤下载.md)에서 더 많은 스킨을 다운로드하거나 직접 만들 수도 있습니다.

스킨 파일은 프로그램 디렉터리의 `skins` 폴더에 저장됩니다. 스킨마다 별도의 폴더가 있으며 폴더 이름이 곧 스킨 이름입니다.

`background.bmp`와 `background_l.bmp`는 배경 이미지이고 `skin.ini`는 스킨 설정 파일입니다. 이 파일에서 텍스트 색상, 글꼴, 제작자, 각 항목의 크기와 위치 등을 지정합니다.

1.80 버전부터 XML 형식의 스킨 설정 파일 `skin.xml`이 추가되었습니다. 이 파일이 없는 스킨은 온도와 GPU 사용량을 표시할 수 없습니다.

1.85 버전부터 PNG 형식의 배경 이미지를 지원하므로 배경이 투명한 스킨을 만들 수 있습니다. 파일 이름은 `background.png`와 `background_l.png`입니다.

스킨 제작 방법은 아래 링크를 참고하세요(중국어).

[皮肤制作教程 · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/皮肤制作教程)

# 옵션 설정

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

마우스 오른쪽 버튼 메뉴에서 "옵션 설정" 항목을 선택하면 옵션 설정이 열립니다. 메인 창과 작업 표시줄 창의 텍스트 색상, 글꼴, 배경 색상, 속도 단위, 표시 텍스트 등을 따로 설정할 수 있습니다.

"일반 설정"에서는 시작할 때 업데이트를 확인할지, Windows와 함께 자동으로 실행할지를 정합니다. 알림을 표시할 조건도 설정할 수 있습니다.

1.72 버전부터 항목마다 텍스트 색상을 지정할 수 있습니다. "항목별 색상 지정" 항목을 체크하고 "텍스트 색상" 오른쪽의 색상 상자를 클릭하면 항목별 색상을 지정하는 창이 열립니다.

# 플러그인 시스템

1.82 버전부터 플러그인 시스템이 추가되었습니다. 플러그인 DLL 파일은 `TrafficMonitor.exe`와 같은 위치의 `plugins` 폴더에 넣어야 합니다. 플러그인은 프로그램을 시작할 때 자동으로 로드됩니다. 마우스 오른쪽 버튼 메뉴의 "기타 기능" > "플러그인 관리"에서 플러그인을 관리할 수 있습니다.

플러그인 개발 방법은 [Plugin Development Guide · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/Plugin-Development-Guide)를 참고하세요.

TrafficMonitor 플러그인은 [여기](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download.md)에서 다운로드할 수 있습니다.

# 하드웨어 모니터링 기능

1.80 버전부터 하드웨어 모니터링 기능(온도, CPU 주파수, GPU 사용량)이 추가되었습니다. 이 기능은 오픈 소스 라이브러리 [LibreHardwareMonitor](https://github.com/LibreHardwareMonitor/LibreHardwareMonitor)를 사용합니다. 온도 모니터링에 문제가 있으면 [여기](../Help_en-us.md#13-about-the-temperature-monitoring-of-trafficmonitor)를 확인해 주세요.

온도 모니터링 기능은 기본적으로 꺼져 있습니다. 사용하려면 ["옵션 설정" > "일반 설정" > "하드웨어 모니터링"](https://github.com/zhongyang219/TrafficMonitor/wiki/选项设置#硬件监控)에서 켜세요.

**참고: 하드웨어 모니터링 기능(온도 및 GPU 사용량 포함)에는 아직 문제가 있을 수 있으며 CPU와 메모리를 더 많이 사용할 수 있습니다. 일부 사용자는 이 기능을 켠 뒤 프로그램이나 시스템이 비정상 종료되었다고 알려 왔습니다. 이러한 위험을 충분히 고려한 뒤 켜시고, 그렇지 않다면 사용하지 마세요.**

# 업데이트 기록

**[업데이트 기록 보기(영어)](../UpdateLog/update_log_en-us.md)**

# 주의 사항

`www.trafficmonitor.cn` 도메인은 제작자와 **아무 관련이 없습니다**. 현재 TrafficMonitor에는 공식 웹사이트가 없습니다. "TrafficMonitor 공식 사이트"라고 하는 곳은 모두 가짜입니다. 그런 사이트를 방문하거나 그곳에서 TrafficMonitor를 다운로드하지 마세요. TrafficMonitor는 다음 경로로만 제공됩니다.

* [GitHub 페이지 (github.com/zhongyang219/TrafficMonitor)](https://github.com/zhongyang219/TrafficMonitor)
* [Gitee 페이지 (gitee.com/zhongyang219/TrafficMonitor)](https://gitee.com/zhongyang219/TrafficMonitor)
* [제작자의 Baidu Netdisk 공유 링크](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), 액세스 코드: `ou0m`
