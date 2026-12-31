**[简体中文](../README.md) | [English](../README_en-us.md) | [Deutsch](./README_de-de.md) | [Español](./README_es-es.md) | [Português (Brasil)](./README_pt-br.md) | [한국어](./README_ko-kr.md) | [日本語](./README_ja-jp.md) | Русский | [Українська](./README_uk-ua.md)**

[![Badge](https://img.shields.io/badge/link-996.icu-%23FF4D5B.svg?style=flat-square)](https://996.icu/#/en_US)
[![LICENSE](https://img.shields.io/badge/license-Anti%20996-blue.svg?style=flat-square)](https://github.com/996icu/996.ICU/blob/master/LICENSE)
[![GitHub Workflow Status](https://img.shields.io/github/actions/workflow/status/zhongyang219/TrafficMonitor/main.yml?branch=master&label=Release%20CI&logo=github&style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI")
[![GitHub release](https://img.shields.io/github/release/zhongyang219/TrafficMonitor.svg?style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/releases/latest)

<a href="https://hellogithub.com/repository/5ef48af2b2794d4798b17d6539ec7305" target="_blank"><img src="https://api.hellogithub.com/v1/widgets/recommend.svg?rid=5ef48af2b2794d4798b17d6539ec7305&claim_uid=CeVqou2T1dIvfQP" alt="Featured｜HelloGitHub" style="width: 250px; height: 54px;" width="250" height="54" /></a>

# О программе TrafficMonitor

TrafficMonitor — программа для Windows, которая следит за сетью и показывает данные в плавающем окне. Она отображает текущую скорость сети, загрузку процессора и памяти. Её можно встроить в панель задач, сменить скин и посмотреть статистику трафика за прошлые дни.

# Быстрый старт

1. Скачайте архив со [страницы выпусков](https://github.com/zhongyang219/TrafficMonitor/releases/latest). Для большинства компьютеров подойдёт файл, в названии которого есть `x64_Lite`.
2. Распакуйте его в любую папку и запустите `TrafficMonitor.exe`. Программа работает без установки. Если Windows сообщит, что не найден «MSVC*.dll», сначала установите [Visual C++ Redistributable](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170).
3. Щёлкните правой кнопкой мыши по плавающему окну: в этом меню собраны все функции.

![](./images/ru-ru/menu.png)

## Как сменить язык

Русский есть в программе начиная с версии 1.86. Если Windows на русском, он обычно включается сам. Если программа открылась на английском, выберите в меню «Options...» > «General Settings», в списке «Language» укажите «Русский» (в версии 1.86 он называется «Russian») и перезапустите программу. На русском эта настройка выглядит так:

![](./images/ru-ru/language.png)

# Ссылки

Последнюю версию TrafficMonitor можно скачать [здесь](https://github.com/zhongyang219/TrafficMonitor/releases/latest).

Запасная ссылка: [Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), код доступа: `ou0m`

Страница проекта на Gitee находится [здесь](https://gitee.com/zhongyang219/TrafficMonitor).

Если что-то не работает, загляните в [ответы на частые вопросы](../Help_en-us.md) (на английском).

Предварительные сборки TrafficMonitor можно скачать [здесь](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI").

В версии 1.80 появился мониторинг температуры. Если он вам не нужен, а с версией 1.80 или новее возникают проблемы, скачайте версию без мониторинга температуры (Lite). (Версия `Lite` есть на странице Releases.)

Для работы TrafficMonitor нужна среда Microsoft Visual C++. Если при запуске появляется ошибка, что не найден файл «MSVC*.dll», скачайте и установите эту среду по ссылке ниже.

[Последняя поддерживаемая версия Visual C++ Redistributable | Microsoft Docs](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170)

# Версии программы

У TrafficMonitor две версии: стандартная и Lite. В стандартной есть все функции. В Lite нет мониторинга температуры. Стандартной версии нужны права администратора, версии Lite они не нужны.

Если следить за температурой не нужно, рекомендуется версия Lite.

Сравнение функций двух версий:

| Функции | Стандартная версия | Версия Lite |
| --- | --- | --- |
| Мониторинг скорости сети | ✔ | ✔ |
| Мониторинг загрузки ЦП и памяти | ✔ | ✔ |
| Температура ЦП, ГП, диска и материнской платы | ✔ | ❌ |
| Мониторинг частоты ЦП | ✔ | ✔ |
| Мониторинг загрузки ГП | ✔ | ✔ |
| Мониторинг загрузки диска | ✔ | ✔ |
| Сведения о сетевом подключении | ✔ | ✔ |
| Система плагинов | ✔ | ✔ |
| Смена скина главного окна | ✔ | ✔ |
| Нужны права администратора | Да | Нет |

Примечание: начиная с версии 1.86 версия Lite тоже показывает загрузку ГП и диска. От стандартной она отличается только отсутствием мониторинга температуры. В следующих версиях TrafficMonitor эта функция больше не будет поддерживаться, и останется только версия Lite. Мониторинг температуры перенесён в [плагин Hardware Monitor](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download_en.md#hardware-monitor-plugin). Если он вам нужен, скачайте этот плагин.

# Основные возможности

* Показ текущей скорости сети, загрузки ЦП и памяти
* Автоматический или ручной выбор подключения, если сетевых адаптеров несколько
* Показ сведений о сетевом подключении
* Окно, встроенное в панель задач
* Смена и настройка скинов
* Статистика трафика за прошлые дни
* Мониторинг оборудования
* Система плагинов

# Инструкция

**[Подробная документация TrafficMonitor находится в вики](https://github.com/zhongyang219/TrafficMonitor/wiki) (только на китайском).**

# Снимки экрана

Главное плавающее окно:  

![](../Screenshots/en_us/main1.png)  

Окно панели задач:  

![](../Screenshots/en_us/taskbar.png)  

Цветные скины:  

![](../Screenshots/skins.PNG)  

Смена скина:  

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Настройки:  

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

# Как пользоваться

После запуска на экране появляется плавающее окно со скоростью сети. Щёлкните по нему правой кнопкой мыши, чтобы открыть контекстное меню.

TrafficMonitor может показывать данные в панели задач. По умолчанию видно только главное (плавающее) окно. Чтобы включить показ в панели задач, щёлкните по окну правой кнопкой мыши и выберите «Показать окно панели задач».

Состав окна панели задач можно настроить. По умолчанию показывается только скорость сети. Чтобы видеть загрузку ЦП, памяти или другие данные, выберите «Параметры вывода» в контекстном меню окна панели задач и отметьте нужные элементы:

<img src="../Screenshots/en_us/taskbar_item_settings.png" style="zoom:80%;" />

# Настройка скинов

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Чтобы сменить скин, откройте контекстное меню главного окна или значка в области уведомлений и выберите «Другие функции» > «Сменить скин». Другие скины можно скачать [здесь](https://github.com/zhongyang219/TrafficMonitorSkin/blob/master/皮肤下载.md) или сделать свой.

Скины хранятся в папке `skins` рядом с программой. У каждого скина своя папка, её название и есть название скина.

`background.bmp` и `background_l.bmp` — фоновые изображения. `skin.ini` — файл настроек скина. В нём задаются цвет текста, шрифт, автор, размер и положение элементов.

В версии 1.80 появился файл настроек скина в формате XML — `skin.xml`. Без него скин не может показывать температуру и загрузку ГП.

В версии 1.85 появилась поддержка фоновых изображений PNG, поэтому можно делать скины с прозрачным фоном. Файлы называются `background.png` и `background_l.png`.

Подробное руководство по созданию скинов (на китайском):

[皮肤制作教程 · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/皮肤制作教程)

# Настройки

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

Чтобы открыть настройки, выберите «Настройки» в контекстном меню. Для главного окна и окна панели задач отдельно задаются цвет текста, шрифт, цвет фона, единица скорости, отображаемый текст и другое.

В разделе «Общие настройки» можно включить проверку обновлений при запуске и автозапуск вместе с Windows. Там же настраиваются условия уведомлений.

Начиная с версии 1.72 цвет текста можно задать для каждого элемента. Включите «Цвета для каждого элемента» и щёлкните по цветному полю справа от «Цвет текста». Откроется окно, где каждому элементу назначается свой цвет.

# Система плагинов

В версии 1.82 появилась система плагинов. Файл DLL плагина должен лежать в папке `plugins` рядом с `TrafficMonitor.exe`. Плагины загружаются автоматически при запуске программы. Управлять ими можно через контекстное меню: «Другие функции» > «Управление плагинами».

О разработке плагинов читайте в [Plugin Development Guide · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/Plugin-Development-Guide).

Плагины для TrafficMonitor можно скачать [здесь](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download.md).

# О мониторинге оборудования

Начиная с версии 1.80 TrafficMonitor умеет следить за оборудованием (температура, частота ЦП и загрузка ГП). Для этого используется открытая библиотека [LibreHardwareMonitor](https://github.com/LibreHardwareMonitor/LibreHardwareMonitor). Если с мониторингом температуры возникли проблемы, читайте [здесь](../Help_en-us.md#13-about-the-temperature-monitoring-of-trafficmonitor).

По умолчанию мониторинг температуры выключен. Включить его можно в разделе [«Настройки» > «Общие настройки» > «Мониторинг аппаратуры»](https://github.com/zhongyang219/TrafficMonitor/wiki/选项设置#硬件监控).

**Примечание: мониторинг оборудования (включая температуру и загрузку ГП) может работать с ошибками и сильнее нагружать процессор и память. Некоторые пользователи сообщали, что после его включения программа или система аварийно завершала работу. Учтите эти риски, прежде чем включать мониторинг. Если они для вас неприемлемы, не используйте эту функцию.**

# Журнал изменений

**[Посмотреть журнал изменений (на английском)](../UpdateLog/update_log_en-us.md)**

# Предупреждение

Домен `www.trafficmonitor.cn` **не связан** с автором. Официального сайта у TrafficMonitor сейчас нет. Любой «официальный сайт TrafficMonitor» — подделка. Не посещайте такие сайты и не скачивайте с них TrafficMonitor. Программа распространяется только здесь:

* [Страница на GitHub (github.com/zhongyang219/TrafficMonitor)](https://github.com/zhongyang219/TrafficMonitor)
* [Страница на Gitee (gitee.com/zhongyang219/TrafficMonitor)](https://gitee.com/zhongyang219/TrafficMonitor)
* [Папка автора в Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), код доступа: `ou0m`
