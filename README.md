# Sensor de Nível de Água IoT — UNIR

**Versão da documentação:** 0.2  
**Projeto PIBITI 2026/2027:** PVN2109-2026 — Desenvolvimento de um Sensor de Nível de Água de Baixo Custo Utilizando Transistores e ESP32  
**Instituição:** Universidade Federal de Rondônia (UNIR)  
**Orientador:** Marcello Batista Ribeiro  
**Discente:** Pedro Henrique Sampaio do Nascimento  
**Período:** 19/07/2026 a 31/08/2027

## Objetivo e arquitetura planejada

Desenvolver um protótipo de baixo custo para monitorar o nível de água. Quatro sensores baseados em transistores deverão enviar sinais a um ESP32. A arquitetura prevê envio via Wi-Fi ao Blynk Cloud e visualização em um painel móvel.

| Sensores ativos | Nível estimado |
|---:|---:|
| 0 | 0% |
| 1 | 25% |
| 2 | 50% |
| 3 | 75% |
| 4 | 100% |

Esses estados discretos indicam níveis de referência. A correspondência elétrica entre HIGH/LOW e a presença de água depende do circuito a definir.

## Arquivos e situação

- [Diário de desenvolvimento v0.2](docs/desenvolvimento.md) — histórico de decisões, pendências e validação experimental.
- [Configuração do ESP32 no Windows](instrucoes/configuracao-windows.md) — preparação da IDE, primeiro teste e registro de evidências.
- [Primeiro teste](firmware/primeiro_teste/primeiro_teste.ino) — sketch de comunicação serial com tempo de funcionamento.
- [Simulação](firmware/simulacao/simulacao.ino) — sketch que percorre cinco estados de nível sem sensores físicos.

Em 19/12/2026, o primeiro teste foi aprovado no Ubuntu com ESP32-D0WD-V3 (rev. 3.1), interface CP210x e porta `/dev/ttyUSB0`. O Arduino-ESP32 4.0.0 compilou o firmware, o upload a 115200 baud verificou os dados gravados e a leitura serial registrou mensagens a cada dois segundos. A simulação dos sensores permanece pendente.

## Próximos passos

1. Gravar a simulação e verificar a sequência de níveis. Em seguida, validar a lógica de interpretação, incluindo combinações incoerentes dos sensores.
2. Configurar Wi-Fi e Blynk. Definir o circuito com transistores e a polaridade dos sinais antes de integrar os sensores físicos.
3. Medir latência, confiabilidade, classificação e estabilidade, e registrar o custo do protótipo no diário.
