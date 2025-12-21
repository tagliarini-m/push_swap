

_Este projeto foi criado como parte do currículo da 42 por mgomes-t._

# Push Swap

## Descrição
O Push Swap é um projeto focado em algoritmos de ordenação. O objetivo principal é ordenar dados em uma pilha (stack), com um conjunto limitado de instruções, utilizando o menor número possível de ações. Para ter sucesso, é necessário manipular vários tipos de algoritmos e escolher a solução mais adequada para uma ordenação otimizada dos dados.

Nesta implementação específica, foi escolhido o algoritmo **Radix Sort** (bitwise). Ele processa os números inteiros pela sua representação binária, ordenando-os dígito por dígito (ou bit por bit) do menos significativo para o mais significativo. Essa abordagem é altamente eficiente para as restrições do projeto, especialmente para grandes conjuntos de dados (100 e 500 números).

## Instruções

### Compilação
Para compilar o projeto, você deve ter o `make` e um compilador C (gcc/clang) instalados. O projeto depende da **libft**, que deve estar localizada no diretório pai (`../libft`), conforme especificado no Makefile.

Execute o seguinte comando na raiz do repositório:
```bash
make

```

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
