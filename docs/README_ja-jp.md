**[简体中文](../README.md) | [English](../README_en-us.md) | [Deutsch](./README_de-de.md) | [Español](./README_es-es.md) | [Português (Brasil)](./README_pt-br.md) | [한국어](./README_ko-kr.md) | 日本語 | [Русский](./README_ru-ru.md) | [Українська](./README_uk-ua.md)**

[![Badge](https://img.shields.io/badge/link-996.icu-%23FF4D5B.svg?style=flat-square)](https://996.icu/#/en_US)
[![LICENSE](https://img.shields.io/badge/license-Anti%20996-blue.svg?style=flat-square)](https://github.com/996icu/996.ICU/blob/master/LICENSE)
[![GitHub Workflow Status](https://img.shields.io/github/actions/workflow/status/zhongyang219/TrafficMonitor/main.yml?branch=master&label=Release%20CI&logo=github&style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI")
[![GitHub release](https://img.shields.io/github/release/zhongyang219/TrafficMonitor.svg?style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/releases/latest)

<a href="https://hellogithub.com/repository/5ef48af2b2794d4798b17d6539ec7305" target="_blank"><img src="https://api.hellogithub.com/v1/widgets/recommend.svg?rid=5ef48af2b2794d4798b17d6539ec7305&claim_uid=CeVqou2T1dIvfQP" alt="Featured｜HelloGitHub" style="width: 250px; height: 54px;" width="250" height="54" /></a>

# TrafficMonitor の紹介

TrafficMonitor は、フローティングウィンドウに対応した Windows 用のネットワーク監視ソフトです。現在の通信速度と、CPU・メモリの使用率を表示します。タスクバーへの埋め込み表示、スキンの変更、過去の通信量の統計にも対応しています。

# クイックスタート

1. [リリースページ](https://github.com/zhongyang219/TrafficMonitor/releases/latest)から ZIP ファイルをダウンロードします。ほとんどの PC では、名前に `x64_Lite` が入ったファイルを使います。
2. 好きなフォルダーに展開し、`TrafficMonitor.exe` を起動します。インストールは不要です。「MSVC*.dll」が見つからないと表示された場合は、先に [Visual C++ 再頒布可能パッケージ](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170)をインストールしてください。
3. フローティングウィンドウを右クリックします。すべての機能がこのメニューにあります。

![](./images/ja-jp/menu.png)

## 言語の変更

バージョン 1.86 には、まだ日本語が含まれていません。追加するには、[Japanese.ini](../TrafficMonitor/language/Japanese.ini) をダウンロードし、`TrafficMonitor.exe` と同じ場所にある `language` フォルダーに入れて、プログラムを再起動します。

英語のままの場合は、メニューから「Options...」>「General Settings」を開き、「Language」で「日本語」を選んで再起動してください。日本語の画面では次のように表示されます。

![](./images/ja-jp/language.png)

# 関連リンク

TrafficMonitor の最新版は[こちら](https://github.com/zhongyang219/TrafficMonitor/releases/latest)からダウンロードできます。

予備のリンク: [Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg)、アクセスコード: `ou0m`

Gitee のプロジェクトページは[こちら](https://gitee.com/zhongyang219/TrafficMonitor)です。

問題が起きた場合は、[よくある質問](../Help_en-us.md)(英語)をご覧ください。

TrafficMonitor のプレリリースビルドは[こちら](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI")からダウンロードできます。

バージョン 1.80 で温度監視機能が追加されました。この機能が不要で、1.80 以降のバージョンで問題が起きる場合は、温度監視のないバージョン(Lite 版)をお勧めします。(`Lite` 版は Release ページにあります。)

TrafficMonitor の実行には Microsoft Visual C++ のランタイムが必要です。起動時に「MSVC*.dll」が見つからないというエラーが出る場合は、下のリンクからランタイムをダウンロードしてインストールしてください。

[サポートされている最新の Visual C++ 再頒布可能パッケージ | Microsoft Docs](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170)

# バージョンについて

TrafficMonitor には標準版と Lite 版があります。標準版にはすべての機能があり、Lite 版には温度監視機能がありません。標準版の実行には管理者権限が必要ですが、Lite 版には不要です。

温度を監視する必要がなければ、Lite 版をお勧めします。

2 つのバージョンの機能比較:

| 機能 | 標準版 | Lite 版 |
| --- | --- | --- |
| 通信速度の監視 | ✔ | ✔ |
| CPU・メモリ使用率の監視 | ✔ | ✔ |
| CPU・GPU・ハードディスク・マザーボードの温度 | ✔ | ❌ |
| CPU 周波数の監視 | ✔ | ✔ |
| GPU 使用率の監視 | ✔ | ✔ |
| ハードディスク使用率の監視 | ✔ | ✔ |
| ネットワーク接続の詳細 | ✔ | ✔ |
| プラグインシステム | ✔ | ✔ |
| メインウィンドウのスキン変更 | ✔ | ✔ |
| 管理者権限が必要 | はい | いいえ |

注: バージョン 1.86 から、Lite 版でも GPU とハードディスクの使用率を監視できます。標準版との違いは、温度監視機能がないことだけです。今後のバージョンでは温度監視機能の保守を終了し、Lite 版のみを提供します。温度監視機能は [Hardware Monitor プラグイン](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download_en.md#hardware-monitor-plugin)に移りました。必要な場合は、このプラグインをダウンロードしてください。

# 主な機能

* 現在の通信速度と CPU・メモリ使用率の表示
* 複数のネットワークアダプターがある場合の、自動または手動での接続選択
* ネットワーク接続の詳細表示
* タスクバーへの埋め込み表示
* スキンの変更とカスタマイズ
* 過去の通信量の統計
* ハードウェア情報の監視
* プラグインシステム

# 使用説明

**[TrafficMonitor の詳しいドキュメントは Wiki にあります](https://github.com/zhongyang219/TrafficMonitor/wiki)(中国語のみ)。**

# スクリーンショット

メインのフローティングウィンドウ:  

![](../Screenshots/en_us/main1.png)  

タスクバーウィンドウ:  

![](../Screenshots/en_us/taskbar.png)  

カラフルなスキン:  

![](../Screenshots/skins.PNG)  

スキンの変更:  

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

オプション:  

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

# 使い方

起動すると、通信速度を示すフローティングウィンドウが表示されます。ウィンドウを右クリックするとメニューが開きます。

TrafficMonitor はタスクバーに情報を表示できます。初期設定ではメインウィンドウ(フローティングウィンドウ)だけが表示されます。タスクバーに表示するには、ウィンドウを右クリックして「タスクバーウィンドウを表示」を選びます。

タスクバーウィンドウに表示する項目は変更できます。初期設定では通信速度だけが表示されます。CPU・メモリ使用率などを表示するには、タスクバーウィンドウの右クリックメニューで「表示設定」を選び、表示したい項目にチェックを入れます。

<img src="../Screenshots/en_us/taskbar_item_settings.png" style="zoom:80%;" />

# スキンのカスタマイズ

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

メインウィンドウまたは通知領域アイコンの右クリックメニューで「その他の機能」>「スキンを変更」を選ぶと、スキンの変更画面が開きます。[こちら](https://github.com/zhongyang219/TrafficMonitorSkin/blob/master/皮肤下载.md)から他のスキンをダウンロードしたり、自分で作成したりすることもできます。

スキンのファイルは、プログラムのフォルダーにある `skins` フォルダーに保存されます。スキンごとにフォルダーがあり、フォルダー名がスキン名になります。

`background.bmp` と `background_l.bmp` は背景画像、`skin.ini` はスキンの設定ファイルです。文字色、フォント、作者、各項目のサイズと位置などを指定できます。

バージョン 1.80 で、XML 形式の設定ファイル `skin.xml` が追加されました。このファイルがないスキンでは、温度と GPU 使用率を表示できません。

バージョン 1.85 で PNG 形式の背景画像に対応し、背景が透明なスキンを作れるようになりました。ファイル名は `background.png` と `background_l.png` です。

スキンの詳しい作り方(中国語):

[皮肤制作教程 · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/皮肤制作教程)

# オプション設定

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

右クリックメニューで「オプション」を選ぶと、オプション設定が開きます。メインウィンドウとタスクバーウィンドウの文字色、フォント、背景色、通信速度の単位、表示テキストなどを個別に設定できます。

「全般設定」では、起動時に更新を確認するか、Windows の起動時に自動実行するかを設定できます。通知を出す条件もここで設定します。

バージョン 1.72 から、項目ごとに文字色を指定できます。「各項目に色を指定する」にチェックを入れ、「文字色」の右にある色の枠をクリックすると、項目ごとの色を指定する画面が開きます。

# プラグインシステム

バージョン 1.82 でプラグインシステムが追加されました。プラグインの DLL は、`TrafficMonitor.exe` と同じ場所にある `plugins` フォルダーに置きます。プラグインは起動時に自動で読み込まれます。右クリックメニューの「その他の機能」>「プラグイン管理」で管理できます。

プラグインの開発方法は [Plugin Development Guide · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/Plugin-Development-Guide) をご覧ください。

TrafficMonitor のプラグインは[こちら](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download.md)からダウンロードできます。

# ハードウェア監視機能について

バージョン 1.80 で、ハードウェア監視機能(温度、CPU 周波数、GPU 使用率)が追加されました。オープンソースライブラリ [LibreHardwareMonitor](https://github.com/LibreHardwareMonitor/LibreHardwareMonitor) を使用しています。温度監視で問題が起きた場合は[こちら](../Help_en-us.md#13-about-the-temperature-monitoring-of-trafficmonitor)をご覧ください。

温度監視機能は初期設定ではオフです。使用するには、[「オプション設定」>「全般設定」>「ハードウェア監視」](https://github.com/zhongyang219/TrafficMonitor/wiki/选项设置#硬件监控)でオンにしてください。

**注: ハードウェア監視機能(温度と GPU 使用率を含む)にはまだ問題が残っている可能性があり、CPU とメモリの使用量が増えることがあります。オンにした後にプログラムやシステムがクラッシュしたという報告もあります。これらのリスクを理解したうえでオンにしてください。そうでない場合は使用しないでください。**

# 更新履歴

**[更新履歴を見る(英語)](../UpdateLog/update_log_en-us.md)**

# 免責事項

ドメイン `www.trafficmonitor.cn` は作者とは**一切関係ありません**。現在、TrafficMonitor に公式サイトはありません。「TrafficMonitor 公式サイト」を名乗るものはすべて偽物です。そのようなサイトにアクセスしたり、そこから TrafficMonitor をダウンロードしたりしないでください。TrafficMonitor は次の場所でのみ提供しています。

* [GitHub ページ (github.com/zhongyang219/TrafficMonitor)](https://github.com/zhongyang219/TrafficMonitor)
* [Gitee ページ (gitee.com/zhongyang219/TrafficMonitor)](https://gitee.com/zhongyang219/TrafficMonitor)
* [作者の Baidu Netdisk 共有リンク](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg)、アクセスコード: `ou0m`
