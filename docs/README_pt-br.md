**[简体中文](../README.md) | [English](../README_en-us.md) | [Deutsch](./README_de-de.md) | [Español](./README_es-es.md) | Português (Brasil) | [한국어](./README_ko-kr.md) | [日本語](./README_ja-jp.md) | [Русский](./README_ru-ru.md) | [Українська](./README_uk-ua.md)**

[![Badge](https://img.shields.io/badge/link-996.icu-%23FF4D5B.svg?style=flat-square)](https://996.icu/#/en_US)
[![LICENSE](https://img.shields.io/badge/license-Anti%20996-blue.svg?style=flat-square)](https://github.com/996icu/996.ICU/blob/master/LICENSE)
[![GitHub Workflow Status](https://img.shields.io/github/actions/workflow/status/zhongyang219/TrafficMonitor/main.yml?branch=master&label=Release%20CI&logo=github&style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI")
[![GitHub release](https://img.shields.io/github/release/zhongyang219/TrafficMonitor.svg?style=flat-square)](https://github.com/zhongyang219/TrafficMonitor/releases/latest)

<a href="https://hellogithub.com/repository/5ef48af2b2794d4798b17d6539ec7305" target="_blank"><img src="https://api.hellogithub.com/v1/widgets/recommend.svg?rid=5ef48af2b2794d4798b17d6539ec7305&claim_uid=CeVqou2T1dIvfQP" alt="Featured｜HelloGitHub" style="width: 250px; height: 54px;" width="250" height="54" /></a>

# Introdução ao TrafficMonitor

O TrafficMonitor é um monitor de rede para Windows com janela flutuante. Ele mostra a velocidade atual da rede e o uso de CPU e memória. Também pode ser exibido na barra de tarefas, trocar de tema e mostrar estatísticas do histórico de tráfego.

# Início rápido

1. Baixe o arquivo na [página de versões](https://github.com/zhongyang219/TrafficMonitor/releases/latest). Para a maioria dos computadores, use o que tem `x64_Lite` no nome.
2. Extraia em qualquer pasta e abra o `TrafficMonitor.exe`. O programa não precisa de instalação. Se o Windows avisar que falta "MSVC*.dll", instale antes o [Visual C++ Redistributable](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170).
3. Clique com o botão direito na janela flutuante: todas as funções estão nesse menu.

![](./images/pt-br/menu.png)

## Mudar o idioma

O português (Brasil) está incluído desde a versão 1.86. Se o Windows estiver em português do Brasil, ele normalmente já vem selecionado. Se a interface estiver em inglês, abra "Options..." > "General Settings", escolha "Português (Brasil)" em "Language" e reinicie o programa. Em português, a opção aparece assim:

![](./images/pt-br/language.png)

# Links

Baixe a versão mais recente do TrafficMonitor [aqui](https://github.com/zhongyang219/TrafficMonitor/releases/latest).

Link alternativo: [Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), código de acesso: `ou0m`

A página do projeto no Gitee está [aqui](https://gitee.com/zhongyang219/TrafficMonitor).

Se tiver algum problema, consulte as [perguntas frequentes](../Help_en-us.md) (em inglês).

As versões preliminares do TrafficMonitor podem ser baixadas [aqui](https://github.com/zhongyang219/TrafficMonitor/actions?query=workflow:"Release+CI").

A versão 1.80 adicionou o monitoramento de temperatura. Se você não precisa dele e tem problemas com a versão 1.80 ou posterior, baixe a versão sem monitoramento de temperatura (versão Lite). (A versão `Lite` está na página de Releases.)

O TrafficMonitor precisa do ambiente de execução do Microsoft Visual C++. Se aparecer um erro dizendo que "MSVC*.dll" não foi encontrado ao iniciar o programa, baixe e instale esse ambiente pelo link abaixo.

[Versão mais recente com suporte do Visual C++ Redistributable | Microsoft Docs](https://docs.microsoft.com/en-us/cpp/windows/latest-supported-vc-redist?view=msvc-170)

# Versões

O TrafficMonitor tem duas versões: padrão e Lite. A versão padrão inclui todas as funções. A versão Lite não tem monitoramento de temperatura. A versão padrão exige permissão de administrador e a Lite não.

Se você não precisa monitorar a temperatura, recomenda-se a versão Lite.

Comparação das funções das duas versões:

| Funções | Versão padrão | Versão Lite |
| --- | --- | --- |
| Monitoramento da velocidade da rede | ✔ | ✔ |
| Monitoramento do uso de CPU e memória | ✔ | ✔ |
| Temperatura de CPU, GPU, disco rígido e placa-mãe | ✔ | ❌ |
| Monitoramento da frequência da CPU | ✔ | ✔ |
| Monitoramento do uso da GPU | ✔ | ✔ |
| Monitoramento do uso do disco rígido | ✔ | ✔ |
| Detalhes da conexão de rede | ✔ | ✔ |
| Sistema de plugins | ✔ | ✔ |
| Troca do tema da janela principal | ✔ | ✔ |
| Exige permissão de administrador | Sim | Não |

Observação: desde a versão 1.86, a versão Lite também monitora o uso da GPU e do disco rígido. Em relação à versão padrão, só falta o monitoramento de temperatura. Essa função deixará de receber manutenção nas próximas versões do TrafficMonitor, e apenas a versão Lite será oferecida. O monitoramento de temperatura foi movido para o [plugin Hardware Monitor](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download_en.md#hardware-monitor-plugin). Se precisar dele, baixe esse plugin.

# Principais funções

* Mostra a velocidade atual da rede e o uso de CPU e memória
* Seleção automática ou manual da conexão quando há vários adaptadores de rede
* Mostra os detalhes da conexão de rede
* Janela integrada à barra de tarefas
* Temas que podem ser trocados e personalizados
* Estatísticas do histórico de tráfego
* Monitoramento de informações do hardware
* Sistema de plugins

# Instruções

**[A documentação detalhada do TrafficMonitor está na Wiki](https://github.com/zhongyang219/TrafficMonitor/wiki) (somente em chinês).**

# Capturas de tela

Janela flutuante principal:  

![](../Screenshots/en_us/main1.png)  

Janela da barra de tarefas:  

![](../Screenshots/en_us/taskbar.png)  

Temas coloridos:  

![](../Screenshots/skins.PNG)  

Troca de tema:  

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Opções:  

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

# Como usar

Ao iniciar o programa, uma janela flutuante com a velocidade da rede aparece na tela. Clique nela com o botão direito para abrir o menu de contexto.

O TrafficMonitor pode mostrar informações na barra de tarefas. Por padrão, só a janela principal (janela flutuante) é exibida. Para mostrar a janela na barra de tarefas, clique com o botão direito na janela e escolha "Mostrar Janela da Barra de Tarefas".

Os itens da janela da barra de tarefas podem ser personalizados. Por padrão, só a velocidade da rede é exibida. Para ver o uso de CPU e memória ou outras informações, escolha "Configurações de Exibição" no menu de contexto da janela da barra de tarefas e marque os itens desejados:

<img src="../Screenshots/en_us/taskbar_item_settings.png" style="zoom:80%;" />

# Temas personalizáveis

<img src="../Screenshots/en_us/selecte_skin.png" style="zoom:80%;" />

Para trocar o tema, abra o menu de contexto da janela principal ou do ícone da área de notificação e escolha "Outras Funções" > "Mudar Tema". Você pode baixar mais temas [aqui](https://github.com/zhongyang219/TrafficMonitorSkin/blob/master/皮肤下载.md) ou criar os seus.

Os temas ficam na pasta `skins` do diretório do programa. Cada tema tem sua própria pasta, e o nome da pasta é o nome do tema.

`background.bmp` e `background_l.bmp` são as imagens de fundo. `skin.ini` é o arquivo de configuração do tema. Nele são definidos a cor do texto, a fonte, o autor e o tamanho e a posição de cada item.

A versão 1.80 adicionou o arquivo de configuração em formato XML `skin.xml`. Sem ele, o tema não consegue mostrar a temperatura nem o uso da GPU.

A versão 1.85 adicionou suporte a imagens de fundo em PNG, que permitem criar temas com fundo transparente. Os arquivos se chamam `background.png` e `background_l.png`.

Guia detalhado para criar temas (em chinês):

[皮肤制作教程 · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/皮肤制作教程)

# Opções

<img src="../Screenshots/en_us/option.jpg" style="zoom:80%;" />

Escolha "Opções" no menu de contexto para abrir as configurações. Ali você define separadamente, para a janela principal e a da barra de tarefas, a cor do texto, a fonte, a cor de fundo, a unidade de velocidade, o texto exibido e mais.

Em "Configurações Gerais" você define se o programa verifica atualizações ao iniciar e se é iniciado com o Windows. Também é possível configurar quando as notificações são exibidas.

Desde a versão 1.72, a cor do texto pode ser definida para cada item. Marque "Especificar cores para cada item" e clique na caixa de cor à direita de "Cor do texto". Uma janela será aberta para escolher a cor de cada item.

# Sistema de plugins

A versão 1.82 adicionou um sistema de plugins. O arquivo DLL do plugin deve ficar na pasta `plugins`, ao lado do `TrafficMonitor.exe`. Os plugins são carregados automaticamente quando o programa é iniciado. Para gerenciá-los, use o menu de contexto: "Outras Funções" > "Gerenciar Plug-ins".

Para desenvolver plugins, consulte [Plugin Development Guide · zhongyang219/TrafficMonitor Wiki (github.com)](https://github.com/zhongyang219/TrafficMonitor/wiki/Plugin-Development-Guide).

Os plugins do TrafficMonitor podem ser baixados [aqui](https://github.com/zhongyang219/TrafficMonitorPlugins/blob/main/download/plugin_download.md).

# Sobre o monitoramento de hardware

Desde a versão 1.80, o TrafficMonitor pode monitorar o hardware (temperatura, frequência da CPU e uso da GPU). A função usa a biblioteca de código aberto [LibreHardwareMonitor](https://github.com/LibreHardwareMonitor/LibreHardwareMonitor). Se tiver problemas com o monitoramento de temperatura, consulte [esta página](../Help_en-us.md#13-about-the-temperature-monitoring-of-trafficmonitor).

O monitoramento de temperatura vem desativado por padrão. Para ativá-lo, vá em ["Configurações" > "Configurações Gerais" > "Monitoramento de Hardware"](https://github.com/zhongyang219/TrafficMonitor/wiki/选项设置#硬件监控).

**Observação: o monitoramento de hardware (incluindo temperatura e uso da GPU) ainda pode ter problemas e consumir mais CPU e memória. Segundo alguns usuários, ativá-lo causa travamentos do programa ou do sistema. Considere esses riscos antes de ativá-lo. Caso não os aceite, não use essa função.**

# Registro de alterações

**[Ver o registro de alterações (em inglês)](../UpdateLog/update_log_en-us.md)**

# Aviso

O domínio `www.trafficmonitor.cn` **não tem relação** com o autor. No momento, o TrafficMonitor não tem site oficial. Qualquer suposto "site oficial do TrafficMonitor" é falso. Não visite esses sites nem baixe o TrafficMonitor por eles. O TrafficMonitor é oferecido somente por estes canais:

* [Página do GitHub (github.com/zhongyang219/TrafficMonitor)](https://github.com/zhongyang219/TrafficMonitor)
* [Página do Gitee (gitee.com/zhongyang219/TrafficMonitor)](https://gitee.com/zhongyang219/TrafficMonitor)
* [Link compartilhado do autor no Baidu Netdisk](https://pan.baidu.com/s/15PMt7s-ASpyDwtS__4cUhg), código de acesso: `ou0m`
