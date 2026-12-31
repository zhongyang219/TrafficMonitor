**[简体中文](../README.md) | [English](../README_en-us.md) | [Deutsch](./README_de-de.md) | Español | [Português (Brasil)](./README_pt-br.md) | [한국어](./README_ko-kr.md) | [日本語](./README_ja-jp.md) | [Русский](./README_ru-ru.md) | [Українська](./README_uk-ua.md)**

[![Badge](https://img.shields.io/badge/link-996.icu-%23FF4D5B.svg?style=flat-square)](https://996.icu/#/en_US)
[![LICENSE](https://img.shields.io/badge/license-Anti%20996-blue.svg?style=flat-square)](https://github.com/996icu/996.ICU/blob/master/LICENSE)
[![GitHub Workflow Status](https://img.shields.io/github/actions/workflow/status/zhongyang219/TrafficMonitor/main.yml?branch=master&label=Release%20CI&logo=github&style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI")
[![GitHub release](https://img.shields.io/github/release/zhongyang219/TrafficMonitor.svg?style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/releases/latest)

<a href="https://hellogithub.com/repository/5ef48af2b2794d4798b17d6539ec7305" target="_blank"><img src="https://api.hellogithub.com/v1/widgets/recommend.svg?rid=5ef48af2b2794d4798b17d6539ec7305&claim_uid=CeVqou2T1dIvfQP" alt="Featured｜HelloGitHub" style="width: 250px; height: 54px;" width="250" height="54" /></a>

# Introducción a TrafficMonitor

TrafficMonitor es un monitor de red para Windows con ventana flotante. Muestra la velocidad de red actual y el uso de CPU y memoria. También puede integrarse en la barra de tareas, cambiar de skin y mostrar estadísticas del tráfico histórico.

# Inicio rápido

1. Descarga el archivo desde la [página de versiones](https://github.com/zhongyang219/TrafficMonitor/releases/latest). Para la mayoría de los equipos sirve el que lleva `x64_Lite` en el nombre.
2. Descomprímelo en cualquier carpeta y abre `TrafficMonitor.exe`. El programa no necesita instalación. Si Windows avisa de que falta «MSVC*.dll», instala antes [Visual C++ Redistributable](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170).
3. Haz clic derecho en la ventana flotante: todas las funciones están en ese menú.

![](./images/es-es/menu.png)

## Cambiar el idioma

La versión 1.86 todavía no incluye el español. Para añadirlo, descarga [Spanish.ini](../TrafficMonitor/language/Spanish.ini) y guárdalo en la carpeta `language`, junto a `TrafficMonitor.exe`. Después reinicia el programa.

Si la interfaz sigue en inglés, abre «Options...» > «General Settings», elige «Español» en «Language» y reinicia el programa. En español, el ajuste se ve así:

![](./images/es-es/language.png)

# Enlaces

La última versión de TrafficMonitor se descarga [aquí](https://github.com/zhongyang219/TrafficMonitor/releases/latest).

Enlace alternativo: [Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), código de acceso: `ou0m`

La página del proyecto en Gitee está [aquí](https://gitee.com/zhongyang219/TrafficMonitor).

Si tienes algún problema, consulta las [preguntas frecuentes](../Help_en-us.md) (en inglés).

Las versiones preliminares de TrafficMonitor se descargan [aquí](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI").

La versión 1.80 añadió la supervisión de temperatura. Si no la necesitas y tienes problemas con la versión 1.80 o posterior, descarga la versión sin supervisión de temperatura (versión Lite). (La versión `Lite` está en la página de Releases.)

TrafficMonitor necesita el entorno de ejecución de Microsoft Visual C++. Si al iniciar el programa aparece un error que indica que no se encuentra «MSVC*.dll», descarga e instala ese entorno desde el siguiente enlace.

[Última versión compatible de Visual C++ Redistributable | Microsoft Docs](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170)

# Versiones

TrafficMonitor tiene dos versiones: estándar y Lite. La versión estándar incluye todas las funciones. A la versión Lite le falta la supervisión de temperatura. La versión estándar requiere permisos de administrador y la versión Lite no.

Si no necesitas supervisar la temperatura, se recomienda la versión Lite.

Comparación de funciones de las dos versiones:

| Funciones | Versión estándar | Versión Lite |
| --- | --- | --- |
| Supervisión de la velocidad de red | ✔ | ✔ |
| Supervisión del uso de CPU y memoria | ✔ | ✔ |
| Temperatura de CPU, GPU, disco duro y placa base | ✔ | ❌ |
| Supervisión de la frecuencia de la CPU | ✔ | ✔ |
| Supervisión del uso de la GPU | ✔ | ✔ |
| Supervisión del uso del disco duro | ✔ | ✔ |
| Detalles de la conexión de red | ✔ | ✔ |
| Sistema de complementos | ✔ | ✔ |
| Cambio de skin de la ventana principal | ✔ | ✔ |
| Requiere permisos de administrador | Sí | No |

Nota: desde la versión 1.86, la versión Lite también supervisa el uso de la GPU y del disco duro. Respecto a la versión estándar, solo le falta la supervisión de temperatura. Esa función dejará de mantenerse en las próximas versiones de TrafficMonitor y solo se ofrecerá la versión Lite. La supervisión de temperatura se ha trasladado al [complemento Hardware Monitor](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download_en.md#hardware-monitor-plugin). Si la necesitas, descarga ese complemento.

# Funciones principales

* Muestra la velocidad de red actual y el uso de CPU y memoria
* Selección automática o manual de la conexión cuando hay varios adaptadores de red
* Muestra los detalles de la conexión de red
* Ventana integrada en la barra de tareas
* Skins intercambiables y personalizables
* Estadísticas del tráfico histórico
* Supervisión de la información del hardware
* Sistema de complementos

# Instrucciones

**[La documentación detallada de TrafficMonitor está en la wiki](https://github.com/zhongyang219/TrafficMonitor/wiki) (solo en chino).**

# Capturas de pantalla

Ventana flotante principal:  

![](../Screenshots/en_us/main1.png)  

Ventana de la barra de tareas:  

![](../Screenshots/en_us/taskbar.png)  

Skins de colores:  

![](../Screenshots/skins.PNG)  

Cambio de skin:  

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Opciones:  

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

# Cómo se usa

Al iniciar el programa aparece una ventana flotante con la velocidad de red. Haz clic derecho en ella para abrir el menú contextual.

TrafficMonitor puede mostrar información en la barra de tareas. De forma predeterminada solo se ve la ventana principal (ventana flotante). Para mostrarla en la barra de tareas, haz clic derecho en la ventana y elige «Mostrar ventana de la barra de tareas».

Los elementos de la ventana de la barra de tareas se pueden personalizar. De forma predeterminada solo se muestra la velocidad de red. Para ver el uso de CPU y memoria u otra información, elige «Configuración de pantalla» en el menú contextual de la ventana de la barra de tareas y marca los elementos que quieras:

<img src="../Screenshots/en_us/taskbar_item_settings.png" style="zoom:80%;" />

# Skins personalizables

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Para cambiar de skin, abre el menú contextual de la ventana principal o del icono del área de notificación y elige «Otras funciones» > «Cambiar skin». Puedes descargar más skins [aquí](https://github.com/zhongyang219/TrafficMonitorSkin/blob/master/皮肤下载.md) o crear los tuyos.

Los skins se guardan en la carpeta `skins` del directorio del programa. Cada skin tiene su propia carpeta y el nombre de la carpeta es el nombre del skin.

`background.bmp` y `background_l.bmp` son las imágenes de fondo. `skin.ini` es el archivo de configuración del skin. En él se definen el color del texto, la fuente, el autor y el tamaño y la posición de cada elemento.

La versión 1.80 añadió el archivo de configuración en formato XML `skin.xml`. Sin él, el skin no puede mostrar la temperatura ni el uso de la GPU.

La versión 1.85 añadió las imágenes de fondo en formato PNG, que permiten crear skins con fondo transparente. Los archivos se llaman `background.png` y `background_l.png`.

Guía detallada para crear skins (en chino):

[皮肤制作教程 · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/皮肤制作教程)

# Opciones

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

Elige «Opciones» en el menú contextual para abrir la configuración. Ahí se ajustan por separado, para la ventana principal y la de la barra de tareas, el color del texto, la fuente, el color de fondo, la unidad de velocidad, el texto mostrado y más.

En «General» se elige si el programa busca actualizaciones al iniciarse y si arranca con Windows. También se configura cuándo mostrar notificaciones.

Desde la versión 1.72 se puede elegir el color del texto de cada elemento. Marca «Especificar colores elemento» y haz clic en el cuadro de color a la derecha de «Color del texto». Se abrirá un cuadro de diálogo para asignar un color a cada elemento.

# Sistema de complementos

La versión 1.82 añadió un sistema de complementos. El archivo DLL del complemento debe estar en la carpeta `plugins`, junto a `TrafficMonitor.exe`. Los complementos se cargan automáticamente al iniciar el programa. Se gestionan en el menú contextual: «Otras funciones» > «Administrar complementos».

Para desarrollar complementos, consulta [Plugin Development Guide · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/Plugin-Development-Guide).

Los complementos de TrafficMonitor se descargan [aquí](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download.md).

# Sobre la supervisión del hardware

Desde la versión 1.80, TrafficMonitor puede supervisar el hardware (temperatura, frecuencia de la CPU y uso de la GPU). Se basa en la biblioteca de código abierto [LibreHardwareMonitor](https://github.com/LibreHardwareMonitor/LibreHardwareMonitor). Si tienes problemas con la supervisión de temperatura, consulta [esta página](../Help_en-us.md#13-about-the-temperature-monitoring-of-trafficmonitor).

La supervisión de temperatura está desactivada de forma predeterminada. Se activa en [«Configuración de opciones» > «General» > «Monitoreo de hardware»](https://github.com/zhongyang219/TrafficMonitor/wiki/选项设置#硬件监控).

**Nota: la supervisión del hardware (incluidos la temperatura y el uso de la GPU) todavía puede tener fallos y consumir más CPU y memoria. Según algunos usuarios, activarla provoca cierres inesperados del programa o del sistema. Ten en cuenta estos riesgos antes de activarla. Si no los aceptas, no la uses.**

# Registro de cambios

**[Ver el registro de cambios (en inglés)](../UpdateLog/update_log_en-us.md)**

# Aviso

El dominio `www.trafficmonitor.cn` **no tiene relación** con el autor. TrafficMonitor no tiene actualmente un sitio web oficial. Cualquier supuesto «sitio oficial de TrafficMonitor» es falso. No visites esos sitios ni descargues TrafficMonitor desde ellos. TrafficMonitor solo se ofrece por estos canales:

* [Página de GitHub (github.com/zhongyang219/TrafficMonitor)](https://github.com/zhongyang219/TrafficMonitor)
* [Página de Gitee (gitee.com/zhongyang219/TrafficMonitor)](https://gitee.com/zhongyang219/TrafficMonitor)
* [Enlace compartido del autor en Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), código de acceso: `ou0m`
