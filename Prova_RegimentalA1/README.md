# Calculadora de Matrizes em C

## 1. Sobre o projeto

Este projeto consiste no desenvolvimento de um sistema interativo de calculadora de matrizes, utilizando a linguagem C.

O programa permite cadastrar duas ou mais matrizes, informar suas dimensões e seus elementos e realizar operações matemáticas entre elas.

O sistema foi desenvolvido utilizando funções separadas para organizar o código e facilitar sua compreensão.

## 2. Funcionalidades

O programa oferece as seguintes funcionalidades:

- Cadastro de duas ou mais matrizes.
- Definição da quantidade de linhas e colunas pelo usuário.
- Preenchimento individual dos elementos de cada matriz.
- Adição de matrizes.
- Subtração de matrizes.
- Multiplicação de matrizes.
- Divisão matricial utilizando a matriz inversa.
- Identificação de matrizes singulares, que não possuem inversa.
- Validação das dimensões antes de realizar as operações.
- Exibição organizada da matriz resultante.
- Menu interativo para realizar novas operações ou encerrar o programa.

## 3. Regras matemáticas

O programa respeita as seguintes regras:

**Adição e subtração:**
- As matrizes precisam possuir a mesma quantidade de linhas e colunas.

**Multiplicação:**
- O número de colunas da primeira matriz deve ser igual ao número de linhas da segunda matriz.

**Divisão:**
- A divisão é realizada por meio da multiplicação da primeira matriz pela inversa da segunda.
- A matriz divisora precisa ser quadrada e possuir inversa.
- As dimensões precisam ser compatíveis.
- Quando existem três ou mais matrizes, as operações são realizadas sequencialmente, da esquerda para a direita.

## 4. Tecnologias utilizadas

- Linguagem C.
- Biblioteca `stdio.h` para entrada e saída de dados.
- Biblioteca `stdlib.h` para gerenciamento de memória.
- Biblioteca `math.h` para operações matemáticas.

## 5. Organização do código

O programa foi dividido em funções específicas:

| Função | Responsabilidade |
|---|---|
| `lerMatriz()` | Receber as dimensões e os elementos de uma matriz. |
| `lerMatrizes()` | Cadastrar todas as matrizes. |
| `exibirMatriz()` | Exibir a matriz resultante. |
| `somar()` | Realizar a adição. |
| `subtrair()` | Realizar a subtração. |
| `multiplicar()` | Realizar a multiplicação. |
| `inversa()` | Calcular a matriz inversa. |
| `dividir()` | Realizar a divisão matricial. |
| `executarOperacao()` | Executar a operação escolhida com as matrizes cadastradas. |
| `main()` | Controlar o fluxo principal do programa. |

## 6. Como executar no GDB Online Debugger

O programa pode ser executado diretamente pelo navegador, sem precisar instalar um compilador.

**Passo 1 – Acessar o site**

Entre no GDB Online Debugger:

https://www.onlinegdb.com/online_c_compiler

**Passo 2 – Inserir o código**

- Selecione a linguagem C.
- Apague o código de exemplo.
- Copie o código completo da calculadora de matrizes.
- Cole no editor.

**Passo 3 – Executar**

Clique no botão **Run** para compilar e executar o programa.

**Passo 4 – Informar os dados**

O terminal solicitará a quantidade de matrizes que deseja cadastrar.

Em seguida, para cada matriz, será necessário informar:
- Quantidade de linhas.
- Quantidade de colunas.
- Valor de cada elemento.

**Passo 5 – Escolher uma operação**

Após cadastrar as matrizes, o programa apresentará o menu:

```text
===== MENU =====
1 - Adicao
2 - Subtracao
3 - Multiplicacao
4 - Divisao
0 - Sair
```

Digite o número correspondente à operação desejada.

O resultado será exibido no terminal.

## 7. Exemplo de execução

Exemplo utilizando duas matrizes de dimensão 2 × 2.

**Cadastro da primeira matriz:**

```text
Quantas matrizes deseja cadastrar? 2

Matriz 1
Quantidade de linhas: 2
Quantidade de colunas: 2

Elemento [1][1]: 1
Elemento [1][2]: 2
Elemento [2][1]: 3
Elemento [2][2]: 4
```

**Cadastro da segunda matriz:**

```text
Matriz 2
Quantidade de linhas: 2
Quantidade de colunas: 2

Elemento [1][1]: 5
Elemento [1][2]: 6
Elemento [2][1]: 7
Elemento [2][2]: 8
```

**Escolha da operação:**

```text
===== MENU =====
1 - Adicao
2 - Subtracao
3 - Multiplicacao
4 - Divisao
0 - Sair

Escolha uma opcao: 1
```

**Resultado da adição:**

```text
Resultado da operacao:

6.00    8.00
10.00   12.00
```

## 8. Tratamento de erros

O sistema verifica as condições necessárias antes de executar cada operação.

Caso alguma operação não possa ser realizada, o programa apresenta uma mensagem informando o motivo, como:

- Dimensões diferentes para adição ou subtração.
- Dimensões incompatíveis para multiplicação.
- Matriz divisora não quadrada.
- Matriz singular, sem inversa.
- Opção inválida no menu.

## 9. Considerações finais

O desenvolvimento deste projeto permite aplicar conceitos fundamentais da programação em C, como estruturas, vetores, matrizes, funções, ponteiros, estruturas de repetição e condicionais.

A separação das funcionalidades em funções facilita a organização, a manutenção e a compreensão do código, além de permitir a realização das operações matemáticas de maneira organizada e interativa.
