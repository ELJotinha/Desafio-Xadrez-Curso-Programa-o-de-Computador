# Desafio-Xadrez-Curso-Programa-o-de-Computador
# Super Trunfo - Batalha de Cartas

**Data:** 30 de agosto de 2025  
**Horário:** 10:30 - 15:00

## 📋 Descrição do Projeto

Este projeto implementa um sistema de batalha de cartas no estilo Super Trunfo em linguagem C. O programa permite ao usuário cadastrar duas cartas com informações de estados/cidades e compará-las em diversos atributos, incluindo um cálculo especial de "Super Poder".

## 🎯 Funcionalidades

### ✅ Nível Básico
- [x] Leitura dos dados das cartas (estado, código, nome)
- [x] Armazenamento de informações numéricas (população, área, PIB, pontos turísticos)

### ✅ Nível Intermediário  
- [x] Cálculo da Densidade Populacional
- [x] Cálculo do PIB per Capita
- [x] Exibição dos dados calculados

### ✅ Nível Avançado
- [x] População armazenada como `unsigned long int`
- [x] Cálculo do Super Poder para cada carta
- [x] Comparação atributo por atributo entre as cartas
- [x] Exibição dos resultados das batalhas

## 📊 Atributos Comparados

1. **População** → Maior valor vence
2. **Área** → Maior valor vence  
3. **PIB** → Maior valor vence
4. **Pontos Turísticos** → Maior valor vence
5. **Densidade Populacional** → Menor valor vence
6. **PIB per Capita** → Maior valor vence
7. **Super Poder** → Maior valor vence

## 🧮 Cálculo do Super Poder

O Super Poder é calculado somando todos os atributos numéricos:

**Observação:** Quanto menor a densidade populacional, maior o valor do inverso da densidade, aumentando o Super Poder.

## 🛠️ Tecnologias Utilizadas

- **Linguagem:** C (ISO C99)
- **Compilador:** GCC
- **Sistema Operacional:** Compatível com Linux, Windows e macOS

## Exemplo

Dados da Carta 1:
Estado (sigla): SP
Código: 001
Nome: São Paulo
População: 12300000
Área (km²): 1521.11
PIB (US$): 450.5
Pontos Turísticos: 15

Dados da Carta 2:
Estado (sigla): RJ
Código: 002
Nome: Rio de Janeiro
População: 6748000
Área (km²): 1200.25
PIB (US$): 280.3
Pontos Turísticos: 12

Comparação de Cartas:
População: Carta 1 venceu (1)
Área: Carta 1 venceu (1)
PIB: Carta 1 venceu (1)
Pontos Turísticos: Carta 1 venceu (1)
Densidade Populacional: Carta 2 venceu (0)
PIB per Capita: Carta 1 venceu (1)
Super Poder: Carta 1 venceu (1)
