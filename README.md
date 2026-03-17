# Sistema de Controle de Ocupação de Teatro

Este projeto é um sistema simples de controle de ocupação de um teatro desenvolvido em **C++**. O programa simula o funcionamento de uma bilheteria, permitindo reservar assentos, visualizar o mapa de ocupação e calcular o faturamento total com base nas poltronas ocupadas.

O teatro possui **600 lugares**, distribuídos em **15 fileiras com 40 poltronas cada**. O sistema utiliza uma **matriz bidimensional** para representar as poltronas e controlar quais lugares estão disponíveis ou ocupados.

## Funcionalidades

O programa apresenta um menu interativo com as seguintes opções:

**0 - Finalizar**  
Encerra a execução do sistema.

**1 - Reservar poltrona**  
Permite ao usuário informar a **fileira** e a **poltrona** desejada.  
- Caso o lugar esteja livre, a reserva é realizada com sucesso.  
- Caso esteja ocupado, o sistema informa que a poltrona já está reservada.  
- Também há validação para evitar posições inválidas.

**2 - Mapa de ocupação**  
Exibe na tela um mapa do teatro mostrando a situação de cada poltrona:

- `.` → lugar vago  
- `#` → lugar ocupado  

**3 - Faturamento**  
Mostra:
- Quantidade total de lugares ocupados  
- Valor total arrecadado na bilheteria

## Preço dos ingressos

O valor do ingresso varia conforme a fileira:

- **Fileiras 1 a 5:** R$ 50,00  
- **Fileiras 6 a 10:** R$ 30,00  
- **Fileiras 11 a 15:** R$ 15,00  

## 🧠 Conceitos praticados

Este projeto foi desenvolvido para praticar conceitos fundamentais de programação:

- Estruturas condicionais (`if / else`)
- Estruturas de repetição (`for`, `do while`)
- `switch case`
- Matrizes bidimensionais
- Validação de dados
- Lógica de programação

## Como executar

Compile o programa usando um compilador C++:

```bash
g++ teatro.cpp -o teatro
./teatro
