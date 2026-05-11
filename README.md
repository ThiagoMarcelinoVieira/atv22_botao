# Atividade 22: Controle de LED com Botão no Arduino utilizando Tinkercad

Este projeto foi desenvolvido como parte das atividades práticas do curso técnico em **Desenvolvimento de Sistemas do SENAI**. O objetivo é aplicar conhecimentos de lógica de programação e eletrônica básica para ao apertar um botão acender e apagar um LED utilizando na plataforma Arduino.

## 📝 Descrição
Este projeto consiste em uma atividade prática desenvolvida no simulador Tinkercad. O objetivo é utilizar uma placa Arduino Uno para controlar dois LEDs de formas distintas através de botões:
1. **Botão 1:** Ao ser pressionado, acende um LED.
2. **Botão 2:** Ao ser pressionado, faz um LED piscar continuamente.

## 🛠️ Componentes Utilizados
- 1 Arduino Uno R3
- 2 LEDs (Verde e Vermelho)
- 2 Botões (Pushbuttons)
- Resistores
- Protoboard e Jumpers

## ✏️ Pesquisa técnica
Abaixo estão explicados os principais comandos utilizados na lógica de programação deste projeto:

| Comando | Descrição |
| :--- | :--- |
| `pinMode()` | Configura um pino específico para se comportar como entrada (`INPUT`) ou saída (`OUTPUT`). |
| `digitalRead()` | Lê o valor de um pino digital específico, retornando se ele está recebendo sinal (`1`) ou não (`0`). |
| `digitalWrite()` | Envia um sinal lógico para um pino digital, definindo-o como ligado (`1`) ou desligado (`0`). |
| `if` | Estrutura condicional que executa um bloco de código apenas se uma condição específica for verdadeira. |
| `delay()` | Pausa a execução do programa por um período de tempo determinado em milissegundos. |
| `HIGH` | Constante que representa o nível lógico alto (presença de tensão, geralmente 5V). |
| `LOW` | Constante que representa o nível lógico baixo (ausência de tensão, 0V). |

## 🚀 Como Funciona
No código, utilizamos o `digitalRead()` para verificar o estado dos botões. 
- Se o primeiro botão de acionamento simples for pressionado (`if (VAR1 == 1 && VAR2 == 0)`), o `digitalWrite()` ativa o LED correspondente.
- Se o segundo botão for pressionado, o segundo led entra em um ciclo de liga/desliga utilizando o `delay()` para criar o intervalo de tempo perceptível entre as piscadas.

## 👥 Contribuidores
* **Thiago Marcelino Vieira**
* **Vitor Rodrigues Santos**
