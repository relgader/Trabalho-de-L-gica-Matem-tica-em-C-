# Controle de Semáforo com Máquina de Estados

Este projeto implementa uma máquina de estados finita em C++ para controlar um semáforo em um cruzamento com quatro direções: Norte, Leste, Sul e Oeste.

## Funcionamento
O sistema recebe como entrada:
- Estado atual do semáforo
- Presença de carros em cada direção (0 ou 1)

Com base nessas entradas, o programa:
- Consulta uma tabela de decisão
- Define qual semáforo ficará aberto
- Determina o próximo estado
- Exibe o resultado no terminal

## Tecnologias
- Linguagem: C++
- Tipo de lógica: Máquina de Estados por Tabela (Lookup Table)
- Entrada e saída via console

## Como executar
1. Compile o programa:
