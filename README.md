*This project has been created as part of the 42 curriculum by kmota and mafvicen.*

![Completed](https://img.shields.io/badge/status-completed-0a4518)

## Description

**push_swap** is a sorting algorithm project from the 42 curriculum. It takes a list of distinct integers as arguments and outputs a sequence of stack operations that sorts stack **A** in ascending order, using stack **B** as auxiliary storage.

The challenge is to sort the input using only the 11 permitted operations while keeping the number of instructions as low as possible.

Invalid input is reported as `Error` on standard error. Sorting instructions are written to standard output.

The project also includes the **Checker bonus**, which validates whether a sequence of operations correctly sorts the given input.

## Allowed Operations

| Operation | Description |
|---|---|
| `sa` / `sb` / `ss` | Swap the first two elements of A / B / both |
| `pa` / `pb` | Push the top element of B onto A / the top element of A onto B |
| `ra` / `rb` / `rr` | Rotate A / B / both upwards |
| `rra` / `rrb` / `rrr` | Reverse rotate A / B / both |

---

## Features

- Parsing and validation of integer arguments.
- Duplicate detection and integer overflow protection.
- Circular doubly linked-list stack representation.
- Ranking/indexing of values for sorting.
- Four sorting modes: **Simple**, **Medium**, **Complex** and **Adaptive**.
- Disorder measurement to characterize the input.
- Operation counting, including counts by operation type.
- Optional benchmark output through `--bench`.
- **Checker bonus:** reads and executes stack operations from standard input to verify sorting results.
- Validation of the final stack state.

## Instructions

Build the mandatory executable:

```bash
make
```

This creates:

```bash
./push_swap
```

Build the bonus checker:

```bash
make bonus
```

This creates:

```bash
./checker
```

Clean object files:

```bash
make clean
```

Remove object files and executables:

```bash
make fclean
```

Rebuild from scratch:

```bash
make re
```

## Usage

Pass the integers as command-line arguments:

```bash
./push_swap 4 2 7 1 3
```

Example:

```bash
./push_swap 3 2 1
```

The program prints one operation per line. If the input is already sorted, no sorting instructions are necessary.

### Benchmark mode

Use `--bench` to request benchmark information alongside the sorting run:

```bash
./push_swap --bench 5 4 3 2 1
```

The benchmark information is written to **standard error**, keeping the operation sequence on **standard output**. This makes it possible to redirect or pipe the instructions to a checker without mixing them with the benchmark report.

The benchmark reports the input disorder, the selected strategy and its complexity classification, the total operation count and the counts for individual operations.

---

## Checker — Bonus

The **Checker** is the bonus part of the project. Its purpose is to verify whether a sequence of instructions correctly sorts the input.

Unlike `push_swap`, which generates the sorting instructions, the checker reads instructions from **standard input**, applies them to the stacks and checks the final state.

### How it works

1. Receives the initial integers as command-line arguments.
2. Reads the operations provided through standard input.
3. Executes each operation on stacks A and B.
4. Checks the final state of both stacks.
5. Displays the result.

The checker produces one of the following results:

| Output | Meaning |
|---|---|
| `OK` | Stack A is sorted in ascending order and stack B is empty. |
| `KO` | The operations were valid, but the final stack state is not correctly sorted. |
| `Error` | Invalid arguments or an invalid instruction were provided. |

### How to use the Checker

First, compile the bonus executable:

```bash
make bonus
```

Then, provide the same input to both programs using a pipe:

```bash
./push_swap 4 2 7 1 3 | ./checker 4 2 7 1 3
```

If the generated operations correctly sort the stack, the checker prints:

```text
OK
```

### Manual testing

You can also provide operations manually:

```bash
./checker 3 2 1
```

Enter the operations:

```text
sa
ra
```

Finish the input with `Ctrl+D` (EOF).

The checker will execute the instructions and evaluate the final stack state.

### Testing with random inputs

The checker can be combined with `push_swap` to test different input sequences:

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

You can also count the number of generated instructions:

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | tee operations.txt | wc -l
```

And validate the result separately:

```bash
./push_swap $ARG | ./checker $ARG
```

This makes it easier to test sorting correctness and monitor algorithm performance.

---

## Sorting Strategies

The program provides four strategy modes.

### 1. Simple — O(n²)

The Simple strategy is designed for small inputs.

It repeatedly finds the smallest element in stack A, moves it to the top using the appropriate rotation direction, and pushes it to stack B. Once the remaining elements are in a manageable state, they are sorted and the elements in B are returned to A.

This straightforward approach is suitable for small datasets, where a more elaborate algorithm may introduce unnecessary overhead.

### 2. Medium — O(n√n)

The Medium strategy uses a chunk-based approach.

The input is divided into groups whose size is based on the square root of the number of elements. Elements belonging to the current chunk are transferred from A to B. Once the transfer is complete, elements are brought back to A in the required order.

This strategy aims to reduce unnecessary rotations and improve operation counts for medium-sized inputs.

### 3. Complex — O(n log n)

The Complex strategy uses the project's ranking/indexing and radix-based sorting approach.

Each value is associated with a normalized ranking. The algorithm processes the binary representation of these rankings one bit at a time:

1. Elements whose current bit is `0` are pushed from A to B.
2. Elements whose current bit is `1` are rotated in A.
3. Elements in B are pushed back to A.
4. The process repeats for each relevant bit.

Ranking values instead of sorting the original integers allows the algorithm to work with a compact range from `0` to `n - 1`.

### 4. Adaptive

Adaptive mode measures the disorder of the input and uses that information, together with the input size, to choose a sorting strategy.

Disorder is calculated from the proportion of element pairs that are out of ascending order:

- `0` means the input is already sorted.
- `1` means the input is in descending order.
- Intermediate values represent different degrees of disorder.

The purpose of adaptive mode is to choose a strategy suited to the characteristics of the current input rather than applying the same algorithm to every dataset.

---

## Project Structure

```text
push_swap/
├── Makefile
├── push_swap.h
├── libft/
│   ├── ft_printf/
│   │   ├── *.c
│   │   ├── ft_print.h
│   │   └── Makefile
│   ├── *.c
│   ├── libft.h
│   └── Makefile
├── checker_src/
│   ├── checker_apply.c
│   ├── checker_read.c
│   ├── checker.h
│   └── ft_checker.c
├── ft_bench.c
├── ft_bench_all.c
├── ft_check_argv.c
├── ft_check_str.c
├── ft_choice_strderr.c
├── ft_choose_alg.c
├── ft_conversion_strderr.c
├── ft_countdigits_strderr.c
├── ft_create_list.c
├── ft_create_pile.c
├── ft_disorder.c
├── ft_few_nbr.c
├── ft_main.c
├── ft_medium.c
├── ft_printc_strderr.c
├── ft_printdouble_strderr.c
├── ft_printf_strderr.c
├── ft_printnbr_strderr.c
├── ft_printp_strderr.c
├── ft_printstr_strderr.c
├── ft_radix_sort.c
├── ft_rank.c
├── ft_simple_sort.c
├── ft_utils_medium.c
├── ft_utils_sort.c
├── ft_utils.c
├── push.c
├── reverse_rotate.c
├── rotate.c
├── swap.c
└── README.md
```

## Contributions

The work was divided by areas of responsibility, with both contributors participating in integration, testing and debugging.

### mafvicen — Input, output and program control

- Makefile and build configuration.
- Argument parsing and input validation.
- Integer overflow and duplicate checks.
- Input-list creation and memory-management work.
- Main program flow and strategy dispatch.
- Disorder calculation and its integration into the program.
- Benchmark output and reporting.
- Medium sorting strategy based on chunks.

### kmota — Stack operations and sorting algorithms

- Implementation of the 11 permitted stack operations.
- Centralized operation counting, including per-operation statistics.
- Simple sorting strategy.
- Value ranking/indexing for sorting.
- Complex sorting strategy based on radix sorting.
- Testing and performance-measurement tooling.

### Bonus — Checker

- Implementation of the checker executable.
- Reading instructions from standard input.
- Execution of stack operations.
- Validation of the final stack state.
- Detection of invalid instructions and incorrect sorting results.
- Integration with the mandatory `push_swap` executable for testing.

### Collaborative work

- Project design and integration.
- Debugging and validation.
- Testing sorting strategies and operation counts.
- Reviewing memory management and edge cases.
- Documentation and final project review.

---

## Resources

### Push_swap and sorting references

- [Push_swap — A detailed explanation](https://medium.com/@ayogun/push-swap-c1f5d2d41e97)
- [Push_swap: finding an efficient sequence of moves](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a)
- [Radix sort — Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
- [Radix sort — GeeksforGeeks](https://www.geeksforgeeks.org/radix-sort/)

### 42 references

- [42 School](https://github.com/42School)
- [42 Docs](https://harm-smits.github.io/42docs/)

### AI usage

AI tools were used as development support for discussing algorithmic concepts, reviewing approaches, troubleshooting and preparing documentation. The contributors are responsible for the project implementation, testing, validation and final technical decisions.
