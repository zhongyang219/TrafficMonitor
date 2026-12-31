**[简体中文](../README.md) | [English](../README_en-us.md) | [Deutsch](./README_de-de.md) | [Español](./README_es-es.md) | [Português (Brasil)](./README_pt-br.md) | [한국어](./README_ko-kr.md) | [日本語](./README_ja-jp.md) | [Русский](./README_ru-ru.md) | Українська**

[![Badge](https://img.shields.io/badge/link-996.icu-%23FF4D5B.svg?style=flat-square)](https://996.icu/#/en_US)
[![LICENSE](https://img.shields.io/badge/license-Anti%20996-blue.svg?style=flat-square)](https://github.com/996icu/996.ICU/blob/master/LICENSE)
[![GitHub Workflow Status](https://img.shields.io/github/actions/workflow/status/zhongyang219/TrafficMonitor/main.yml?branch=master&label=Release%20CI&logo=github&style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI")
[![GitHub release](https://img.shields.io/github/release/zhongyang219/TrafficMonitor.svg?style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/releases/latest)

<a href="https://hellogithub.com/repository/5ef48af2b2794d4798b17d6539ec7305" target="_blank"><img src="https://api.hellogithub.com/v1/widgets/recommend.svg?rid=5ef48af2b2794d4798b17d6539ec7305&claim_uid=CeVqou2T1dIvfQP" alt="Featured｜HelloGitHub" style="width: 250px; height: 54px;" width="250" height="54" /></a>

# Про програму TrafficMonitor

TrafficMonitor — програма для Windows, яка стежить за мережею та показує дані в плаваючому вікні. Вона відображає поточну швидкість мережі, використання процесора й пам’яті. Її можна вбудувати в панель завдань, змінити скін і переглянути статистику трафіку за минулі дні.

# Швидкий старт

1. Завантажте архів зі [сторінки випусків](https://github.com/zhongyang219/TrafficMonitor/releases/latest). Для більшості комп’ютерів підійде файл, у назві якого є `x64_Lite`.
2. Розпакуйте його в будь-яку папку й запустіть `TrafficMonitor.exe`. Програма працює без встановлення. Якщо Windows повідомить, що не знайдено «MSVC*.dll», спершу встановіть [Visual C++ Redistributable](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170).
3. Клацніть плаваюче вікно правою кнопкою миші: у цьому меню зібрано всі функції.

![](./images/uk-ua/menu.png)

## Як змінити мову

У версії 1.86 української ще немає. Щоб додати її, завантажте [Ukrainian.ini](../TrafficMonitor/language/Ukrainian.ini) і покладіть у папку `language` поруч із `TrafficMonitor.exe`. Потім перезапустіть програму.

Якщо вона й далі англійською, виберіть у меню «Options...» > «General Settings», у списку «Language» вкажіть «Українська» та знову перезапустіть програму. Українською це налаштування виглядає так:

![](./images/uk-ua/language.png)

# Посилання

Найновішу версію TrafficMonitor можна завантажити [тут](https://github.com/zhongyang219/TrafficMonitor/releases/latest).

Запасне посилання: [Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), код доступу: `ou0m`

Сторінка проєкту на Gitee — [тут](https://gitee.com/zhongyang219/TrafficMonitor).

Якщо щось не працює, перегляньте [поширені запитання](../Help_en-us.md) (англійською).

Попередні збірки TrafficMonitor можна завантажити [тут](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI").

У версії 1.80 з’явився моніторинг температури. Якщо він вам не потрібен, а з версією 1.80 або новішою виникають проблеми, завантажте версію без моніторингу температури (Lite). (Версія `Lite` є на сторінці Releases.)

Для роботи TrafficMonitor потрібне середовище Microsoft Visual C++. Якщо під час запуску з’являється помилка, що не знайдено файл «MSVC*.dll», завантажте та встановіть це середовище за посиланням нижче.

[Найновіша підтримувана версія Visual C++ Redistributable | Microsoft Docs](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170)

# Версії програми

TrafficMonitor має дві версії: стандартну та Lite. Стандартна містить усі функції. У Lite немає моніторингу температури. Стандартній версії потрібні права адміністратора, версії Lite — ні.

Якщо стежити за температурою не потрібно, рекомендуємо версію Lite.

Порівняння функцій двох версій:

| Функції | Стандартна версія | Версія Lite |
| --- | --- | --- |
| Моніторинг швидкості мережі | ✔ | ✔ |
| Моніторинг використання ЦП і пам’яті | ✔ | ✔ |
| Температура ЦП, ГП, диска й материнської плати | ✔ | ❌ |
| Моніторинг частоти ЦП | ✔ | ✔ |
| Моніторинг використання ГП | ✔ | ✔ |
| Моніторинг використання диска | ✔ | ✔ |
| Відомості про мережеве підключення | ✔ | ✔ |
| Система плагінів | ✔ | ✔ |
| Зміна скіна головного вікна | ✔ | ✔ |
| Потрібні права адміністратора | Так | Ні |

Примітка: починаючи з версії 1.86, версія Lite теж показує використання ГП і диска. Від стандартної вона відрізняється лише відсутністю моніторингу температури. У наступних версіях TrafficMonitor ця функція більше не підтримуватиметься, залишиться тільки версія Lite. Моніторинг температури перенесено до [плагіна Hardware Monitor](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download_en.md#hardware-monitor-plugin). Якщо він вам потрібен, завантажте цей плагін.

# Основні можливості

* Показ поточної швидкості мережі, використання ЦП і пам’яті
* Автоматичний або ручний вибір підключення, якщо мережевих адаптерів кілька
* Показ відомостей про мережеве підключення
* Вікно, вбудоване в панель завдань
* Зміна та налаштування скінів
* Статистика трафіку за минулі дні
* Моніторинг обладнання
* Система плагінів

# Інструкція

**[Докладна документація TrafficMonitor є у вікі](https://github.com/zhongyang219/TrafficMonitor/wiki) (лише китайською).**

# Знімки екрана

Головне плаваюче вікно:  

![](../Screenshots/en_us/main1.png)  

Вікно панелі завдань:  

![](../Screenshots/en_us/taskbar.png)  

Кольорові скіни:  

![](../Screenshots/skins.PNG)  

Зміна скіна:  

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Налаштування:  

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

# Як користуватися

Після запуску на екрані з’являється плаваюче вікно зі швидкістю мережі. Клацніть його правою кнопкою миші, щоб відкрити контекстне меню.

TrafficMonitor може показувати дані на панелі завдань. Типово видно лише головне (плаваюче) вікно. Щоб увімкнути показ на панелі завдань, клацніть вікно правою кнопкою миші та виберіть «Показувати вікно панелі завдань».

Вміст вікна панелі завдань можна налаштувати. Типово показується лише швидкість мережі. Щоб бачити використання ЦП, пам’яті або інші дані, виберіть «Налаштування показу» у контекстному меню вікна панелі завдань і позначте потрібні елементи:

<img src="../Screenshots/en_us/taskbar_item_settings.png" style="zoom:80%;" />

# Налаштування скінів

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Щоб змінити скін, відкрийте контекстне меню головного вікна або значка в області сповіщень і виберіть «Інші функції» > «Змінити скін». Інші скіни можна завантажити [тут](https://github.com/zhongyang219/TrafficMonitorSkin/blob/master/皮肤下载.md) або створити власний.

Скіни зберігаються в папці `skins` поруч із програмою. Кожен скін має окрему папку, її назва і є назвою скіна.

`background.bmp` і `background_l.bmp` — фонові зображення. `skin.ini` — файл налаштувань скіна. У ньому задаються колір тексту, шрифт, автор, розмір і положення елементів.

У версії 1.80 з’явився файл налаштувань скіна у форматі XML — `skin.xml`. Без нього скін не може показувати температуру та використання ГП.

У версії 1.85 з’явилася підтримка фонових зображень PNG, тож можна створювати скіни з прозорим тлом. Файли називаються `background.png` і `background_l.png`.

Докладний посібник зі створення скінів (китайською):

[皮肤制作教程 · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/皮肤制作教程)

# Параметри

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

Щоб відкрити налаштування, виберіть «Налаштування» у контекстному меню. Для головного вікна та вікна панелі завдань окремо задаються колір тексту, шрифт, колір тла, одиниця швидкості, підписи тощо.

У розділі «Загальні налаштування» можна ввімкнути перевірку оновлень під час запуску та автозапуск разом із Windows. Там само налаштовуються умови сповіщень.

Починаючи з версії 1.72, колір тексту можна задати для кожного елемента. Увімкніть «Окремі кольори» і клацніть кольорове поле праворуч від «Колір тексту». Відкриється вікно, де кожному елементу призначається свій колір.

# Система плагінів

У версії 1.82 з’явилася система плагінів. Файл DLL плагіна має бути в папці `plugins` поруч із `TrafficMonitor.exe`. Плагіни завантажуються автоматично під час запуску програми. Керувати ними можна через контекстне меню: «Інші функції» > «Керування плагінами».

Про розробку плагінів читайте в [Plugin Development Guide · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/Plugin-Development-Guide).

Плагіни для TrafficMonitor можна завантажити [тут](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download.md).

# Про моніторинг обладнання

Починаючи з версії 1.80, TrafficMonitor уміє стежити за обладнанням (температура, частота ЦП і використання ГП). Для цього використовується відкрита бібліотека [LibreHardwareMonitor](https://github.com/LibreHardwareMonitor/LibreHardwareMonitor). Якщо з моніторингом температури виникли проблеми, читайте [тут](../Help_en-us.md#13-about-the-temperature-monitoring-of-trafficmonitor).

Типово моніторинг температури вимкнено. Увімкнути його можна в розділі [«Налаштування» > «Загальні налаштування» > «Моніторинг обладнання»](https://github.com/zhongyang219/TrafficMonitor/wiki/选项设置#硬件监控).

**Примітка: моніторинг обладнання (зокрема температури та використання ГП) може працювати з помилками й сильніше навантажувати процесор і пам’ять. Деякі користувачі повідомляли, що після його ввімкнення програма або система аварійно завершувала роботу. Зважте на ці ризики, перш ніж вмикати моніторинг. Якщо вони для вас неприйнятні, не використовуйте цю функцію.**

# Журнал змін

**[Переглянути журнал змін (англійською)](../UpdateLog/update_log_en-us.md)**

# Застереження

Домен `www.trafficmonitor.cn` **не пов’язаний** з автором. Офіційного сайту TrafficMonitor наразі не має. Будь-який «офіційний сайт TrafficMonitor» — підробка. Не відвідуйте такі сайти й не завантажуйте з них TrafficMonitor. Програма поширюється лише тут:

* [Сторінка на GitHub (github.com/zhongyang219/TrafficMonitor)](https://github.com/zhongyang219/TrafficMonitor)
* [Сторінка на Gitee (gitee.com/zhongyang219/TrafficMonitor)](https://gitee.com/zhongyang219/TrafficMonitor)
* [Папка автора в Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), код доступу: `ou0m`
