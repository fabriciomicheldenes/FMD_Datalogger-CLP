# FMD_Datalogger-CLP
Datalogger-CLP baseado em STM32F103C8T6 com FreeRTOS, LCD 1602 e comunicação USB-CDC. Inclui interface gráfica em Python/PySide6 para controle e visualização dos dados. Projeto modular, documentado e orientado a testes, voltado para portfólio de desenvolvimento embarcado.

# 🧩 Datalogger-CLP (STM32 + FreeRTOS + USB + PySide6)

**Datalogger-CLP** é um projeto educacional e de portfólio que une conceitos de sistemas embarcados, tempo real e interfaces gráficas.  
Seu objetivo é criar uma plataforma de controle e aquisição de dados compacta, baseada no **STM32F103C8T6** e **FreeRTOS**, capaz de se comunicar via **USB-CDC** com uma aplicação em **Python/PySide6**.

---

## 🎯 Objetivos
- Implementar um **datalogger-CLP** modular e extensível.
- Demonstrar boas práticas de **engenharia de firmware** com FreeRTOS.
- Oferecer uma **interface gráfica multiplataforma** para controle e monitoramento.
- Servir como base para experimentos com sensores, expansores, ADCs externos e protocolos industriais.

---

## ⚙️ Estrutura geral
datalogger-clp/

├─ docs/ → documentação e planos de teste

├─ firmware/ → código-fonte STM32 + FreeRTOS

├─ pc_gui/ → aplicação Python/PySide6 (GUI)

├─ tools/ → scripts auxiliares e geradores

└─ README.md

### 🔹 Firmware
O firmware é escrito em C usando HAL/LL da ST e FreeRTOS.  
Principais tarefas:
- **Task_Comm:** comunicação USB (CDC)
- **Task_CLI:** parser de comandos textuais
- **Task_LCD:** controle assíncrono do display 1602 (4 bits)
- **Task_Heartbeat:** diagnóstico e status periódico

Comunicação com o PC ocorre por meio de uma porta serial virtual (CDC).  
O protocolo é **ASCII-line**, simples e legível:
- PING → PONG
- LCD:CLR → limpa o display
- LCD:PRINT:l:c:texto → imprime texto em linha/coluna
- VER → versão do firmware

- ---

### 🔹 Interface Python (GUI)
A aplicação em **PySide6** oferece:
- Conexão automática à porta COM.
- Console para envio/recebimento de comandos.
- Campos para imprimir texto no LCD remotamente.
- Rotina de polling contínua para exibir respostas do firmware.

Estrutura modular:
pc_gui/

├─ transport/usb_serial.py → abstração da porta USB CDC

├─ ui/main_window.py → janela principal

└─ tests/ → testes unitários da GUI

---

## 🧱 Hardware
- **Microcontrolador:** STM32F103C8T6 (Blue Pill)
- **Display:** LCD 1602 (modo 4 bits, HD44780)
- **Conexão:** USB Full-Speed (CDC)
- **Botão:** usuário em PA0
- **Expansibilidade:** multiplexadores, ADCs externos, GPIO expanders (planejado)

---

## 🧪 Testes e Qualidade
O projeto adota filosofia **TDD (Test-Driven Development)**:
- **Unity/CMock** para testes unitários de firmware.
- **pytest** para testes de GUI e protocolo.
- Documentação técnica em Markdown (`/docs`):
  - Requisitos
  - Arquitetura
  - Interface USB
  - Planos de teste

---

## 🚀 Próximos passos
- Adicionar ADCs externos (ADS1115 / ADS1256).
- Implementar armazenamento local (SD Card / EEPROM).
- Suporte a Ethernet (via ENC28J60 / W5500).
- Registro de eventos e telemetria.
- Dashboard avançado em Python.

---

## 🧠 Licença
Projeto livre para fins educacionais e demonstração de portfólio.  
© 2025 Fabricio Michel Denes

---

## 🪄 Créditos
Desenvolvido com **STM32 HAL**, **FreeRTOS** e **PySide6**.  
Orientado à modularidade, documentação e aprendizado contínuo.
