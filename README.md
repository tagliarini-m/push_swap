
_This project was developed as part of the 42 curriculum by **mgomes-t**._

# Push Swap

![Language](https://img.shields.io/badge/language-C-blue)
![School](https://img.shields.io/badge/school-42-black)
![License](https://img.shields.io/badge/license-MIT-green)

## 📖 Description

**Push Swap** is an algorithm project focused on data sorting. The challenge involves sorting a stack of integers (Stack A) using a restricted set of instructions and an auxiliary stack (Stack B), aiming for the **lowest possible number of operations**.

For this implementation, the **Radix Sort** (binary base) algorithm was used. This approach processes numbers by analyzing their bits, from the least significant to the most significant (LSD).
* **Complexity:** O(kN), where k is the number of bits.
* **Efficiency:** Highly effective for large datasets (such as the 100 and 500 number tests required by the project), while maintaining sorting stability.

---

## 🛠️ Installation Instructions

### Prerequisites
* **GCC** or **Clang**
* **Make**
* **Libft** library (the project expects libft to be in the `libft` directory or included in the structure according to your Makefile).

### Compilation

Clone the repository and compile the project using `make`:

```bash
git clone <your-repo-url> push_swap
cd push_swap
make

```

This will generate the executable named `push_swap`.

* **Clean object files:** `make clean`
* **Full clean:** `make fclean`
* **Recompile:** `make re`

### Execution

To use the program, run the command below replacing `"numbers"` with the list of integers you want to sort:

**Syntax:**

```bash
./push_swap "numbers"

```

**Examples:**

```bash
./push_swap "42 21 0 -5 100"

```

Or with separate arguments:

```bash
./push_swap 42 21 0 -5 100

```

The program will display the sequence of operations (`pa`, `pb`, `ra`, etc.) needed to sort the stack. If an error occurs (non-integer input, overflow, or duplicates), it will display `Error`.

## Resources

### References

* **Radix Sort Tutorial:** [The fastest sorting algorithm](https://www.youtube.com/watch?v=Y95a-8oNqps&t=261s) - Video used to understand the algorithm's logic.
* **Bitwise Operations in C:** [GeeksforGeeks - Bitwise Operators](https://www.geeksforgeeks.org/bitwise-operators-in-c-cpp/).
* **Push Swap Visualizer:** [push.eliotlucas.ch](https://push.eliotlucas.ch/) - The tool used to visualize and test the sorting process.

### AI Usage

Artificial Intelligence was used in the development of this project for the following tasks:

1. **Code Refactoring:** Assisting in reducing function size, removing empty lines, and fixing indentation to meet Norminette requirements.
2. **Debugging:** Assisting in identifying logical errors in memory management (pointer correction).
