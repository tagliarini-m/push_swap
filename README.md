_Este projeto foi desenvolvido como parte do currículo da 42 por **mgomes-t**._

# Push Swap

![Language](https://img.shields.io/badge/language-C-blue)
![School](https://img.shields.io/badge/school-42-black)
![License](https://img.shields.io/badge/license-MIT-green)

## 📖 Descrição

O **Push Swap** é um projeto de algoritmos focado na ordenação de dados. O desafio consiste em ordenar uma pilha de números inteiros (Stack A) utilizando um conjunto restrito de instruções e uma pilha auxiliar (Stack B), visando o **menor número possível de operações**.

Para esta implementação, foi utilizado o algoritmo **Radix Sort** (base binária). Esta abordagem processa os números analisando seus bits, do menos significativo para o mais significativo (LSD).
* **Complexidade:** O(kN), onde k é o número de bits.
* **Eficiência:** Altamente eficaz para grandes conjuntos de dados (como os testes de 100 e 500 números exigidos pelo projeto), mantendo a estabilidade da ordenação.

---

## 🛠️ Instruções de Instalação

### Pré-requisitos
* **GCC** ou **Clang**
* **Make**
* Biblioteca **Libft** (o projeto espera que a libft esteja no diretório `libft` ou incluída na estrutura conforme seu Makefile).

### Compilação

Clone o repositório e compile o projeto utilizando o `make`:

```bash
git clone <url-do-seu-repo> push_swap
cd push_swap
make

````
Isso gerará o executável chamado `push_swap`.

* **Limpar arquivos objeto:** `make clean`
* **Limpeza completa:** `make fclean`
* **Recompilar:** `make re`

### Execução

Para usar o programa, execute o comando abaixo substituindo `"numeros"` pela lista de inteiros que você deseja ordenar:

**Sintaxe:**

```bash
./push_swap "numeros"

```

**Exemplos:**

```bash
./push_swap "42 21 0 -5 100"

```

Ou com argumentos separados:

```bash
./push_swap 42 21 0 -5 100

```

O programa exibirá a sequência de operações (`pa`, `pb`, `ra`, etc.) necessárias para ordenar a pilha. Se ocorrer um erro (entrada não inteira, overflow ou duplicatas), ele exibirá `Error`.

## Recursos

### Referências

* **Tutorial Radix Sort:** [The fastest sorting algorithm](https://www.youtube.com/watch?v=Y95a-8oNqps&t=261s) - Vídeo utilizado para entender a lógica do algoritmo.
* **Operações Bitwise em C:** [GeeksforGeeks - Bitwise Operators](https://www.geeksforgeeks.org/bitwise-operators-in-c-cpp/).
* **Push Swap Visualizer:** [push.eliotlucas.ch](https://push.eliotlucas.ch/) - A ferramenta utilizada para visualizar e testar o processo de ordenação.

### Uso de IA

Inteligência Artificial foi utilizada no desenvolvimento deste projeto para as seguintes tarefas:

1. **Refatoração de Código:** Auxílio na redução do tamanho das funções, linhas vazias e indentação. Para atender aos requisitos da Norminette.
2. **Depuração (Debugging):** Auxílio na identificação de erros lógicos no gerenciamento de memória (correção de ponteiros).

