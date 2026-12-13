*This project has been created as part of the 42 curriculum by kmota, mafvicen.*

![Completed](https://img.shields.io/badge/completed-0a4518)

## Description

**push_swap** is a sorting algorithm project from the 42 curriculum. It takes a list of distinct integers as arguments and outputs a sequence of stack operations that sorts stack **A** in ascending order, using stack **B** as auxiliary storage.

The challenge is to sort the input using only the 11 permitted operations while keeping the number of instructions as low as possible.

Invalid input is reported as `Error` on standard error. Sorting instructions are written to standard output.

The project also includes the **Checker (bonus)**, which validates whether a sequence of operations correctly sorts the given input.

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
- Four sorting modes: **Simple**, **Medium**, **Complex (Radix)** and **Adaptive**.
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

The project provides four sorting modes: **Simple**, **Medium**, **Complex** and **Adaptive**. The first three can be selected explicitly, while Adaptive chooses a strategy from the input size and its measured disorder.

The complexity descriptions below refer to the sorting procedures themselves. They distinguish the work performed by the algorithm from the number of stack instructions emitted: in `push_swap`, rotations and pushes are the actual cost being optimized, and a practical operation count is not automatically a proof of a tight asymptotic bound.

### Disorder measurement

The disorder is calculated as:

**D = inverted_pairs / total_pairs**

Where:

**total_pairs = n * (n - 1) / 2**

For an input of \(n\) elements, there are \(n(n-1)/2\) pairs. The implementation in `ft_disorder.c` examines these pairs and increments the disorder counter whenever an earlier value is greater than a later value.

- `D = 0`: the input is already in ascending order.
- `D = 1`: the input is in descending order.
- Values between 0 and 1 indicate the proportion of out-of-order pairs.

This is a global measure of relative ordering, not a measure of how many elements are misplaced or how many operations a particular algorithm will need. Two inputs with the same disorder can still produce different operation counts.

### 1. Simple — quadratic approach

**Technique.** The Simple strategy repeatedly finds the minimum value in stack A, moves that value to the top using the shorter rotation direction, and pushes it to stack B. After all elements have been transferred, it pushes them back to A. Since the smallest element is pushed first, returning the elements from B restores ascending order in A.

**Why this strategy.** For a relatively ordered input, selecting the minimum repeatedly is straightforward and can avoid the extra passes of a bitwise Radix sort. The implementation also chooses between forward and reverse rotations when moving the selected minimum to the top.

**Complexity.** Finding the minimum and its position requires a linear scan of the current stack. Repeating this for up to \(n\) elements gives \(O(n^2)\) search work in the worst case. The rotations and pushes are emitted as stack operations; their total count depends on the input arrangement. The algorithm reuses the stack nodes and uses stack B as auxiliary storage, so the auxiliary stack space is \(O(n)\) in the worst case (with \(O(1)\) additional scalar state).

### 2. Medium — chunk-based approach

**Technique.** The Medium strategy divides the normalized ranking range into chunks. The chunk width is \(\lfloor\sqrt{n}\rfloor\), calculated by `ft_square_root`. For each interval `[start, end)`, it:

1. Searches stack A from the top in the forward direction for an element whose ranking belongs to the current chunk.
2. Searches in the opposite direction as well.
3. Chooses the direction with the smaller distance, using `ra` or `rra`.
4. Pushes the selected element to B.
5. Repeats until the current chunk has been transferred.

After all chunks have been processed, the algorithm repeatedly finds the maximum element in B, moves it to the top using the shorter direction, and pushes it back to A. This produces ascending order in A.

**Why this strategy.** Chunks restrict each transfer to a ranking interval instead of selecting the global minimum for every element. A square-root-sized interval is a practical compromise: it creates approximately \(\sqrt{n}\) groups, while each group contains approximately \(\sqrt{n}\) rankings. Choosing the nearer end of A also avoids needlessly rotating in one direction when the target is closer from the other end.

**Complexity.** There are approximately \(\sqrt{n}\) chunks. However, the implementation searches the current stack for a matching ranking for each transferred element, and those scans can each take \(O(n)\) time. Therefore, a conservative worst-case bound for the search work is \(O(n^2)\); the maximum-selection phase in B also performs repeated linear scans and is \(O(n^2)\) in the worst case. The chunk organization is intended to improve the practical number of stack operations, often described by the project benchmark as an \(n\sqrt{n}\)-style strategy, but that label is a heuristic performance classification rather than a proven worst-case bound for this implementation. Stack B can hold up to \(n\) nodes, so auxiliary stack space is \(O(n)\).

### 3. Complex — binary Radix Sort

**Technique.** Before sorting, each input value receives a normalized ranking from `0` to `n - 1`. This preserves the relative order of the original values while avoiding complications caused by negative values or large integer ranges.

The Complex strategy processes the binary representation of these rankings one bit at a time, from the least significant bit to the most significant relevant bit:

1. If the current element's bit is `0`, push it from A to B with `pb`.
2. If the bit is `1`, rotate A with `ra`.
3. After examining all elements for that bit, push every element in B back to A with `pa`.
4. Repeat for the next bit.

The number of passes is the number of bits needed to represent the largest ranking, `n - 1`.

**Why this strategy.** Radix Sort is independent of the original numeric range after ranking: it processes a compact range of non-negative integers. Its regular passes make it a good choice for larger or highly disordered inputs, where repeatedly searching for minima or moving elements chunk by chunk can require many operations.

**Complexity.** Let \(b = \lceil\log_2 n\rceil\) be the number of relevant bits. Each pass processes all \(n\) elements and transfers elements from B back to A, taking \(O(n)\) work per pass. The total sorting time is therefore \(O(n\log n)\). The auxiliary stack can hold up to \(n\) elements, giving \(O(n)\) auxiliary space. The ranking preparation is a separate preprocessing step and is not included in this Radix sorting bound.

### 4. Adaptive — choosing a strategy from disorder

Adaptive mode first handles very small inputs separately: if there are fewer than 6 elements, it uses `ft_few_nbr`, which has dedicated cases for 2, 3, 4 and 5 elements. For larger inputs, it measures disorder and selects the strategy using the following thresholds:

| Input condition | Selected strategy | Benchmark classification |
|---|---|---|
| `n < 6` | Dedicated small-input routine (`ft_few_nbr`) | Small-input cases |
| `n >= 6` and `D < 0.2` | Simple | `O(n²)` |
| `n >= 6` and `0.2 <= D < 0.5` | Medium | `O(n√n)`-style heuristic |
| `n >= 6` and `D >= 0.5` | Complex (Radix) | `O(n log n)` |

The boundaries are implemented in `ft_choose_alg.c`: values strictly below `0.2` select Simple; values from `0.2` up to (but not including) `0.5` select Medium; `0.5` and above select Radix.

**Why use 0.2 as the first threshold?** A disorder below 20% means that most pairs are already in the correct relative order. In this range, the Simple strategy's repeated minimum selection and shorter-direction rotations are a reasonable low-complexity choice. The threshold is a practical tuning parameter: it marks the point at which the project switches away from the simple selection approach, not a universal mathematical boundary.

**Why use 0.5 as the second threshold?** A disorder of 50% means that at least half of all pairs are inverted. At or above this point, the input has substantial pairwise disorder, so the project chooses Radix to benefit from its predictable \(O(n\log n)\) passes over normalized rankings. In the intermediate range, the chunk strategy is used as a compromise: it groups rankings and chooses the nearer rotation direction instead of applying the same global-minimum procedure to every element.

These thresholds should be understood as empirical/heuristic decision boundaries encoded by this implementation. They are not derived from a formal crossover equation between the algorithms, and the best values may vary with input size and the operation-count metric used. The benchmark labels (`n²`, `n√n`, `n log n`) describe the intended strategy categories; in particular, the Medium implementation's conservative worst-case scan bound is quadratic, as explained above.

**Adaptive overhead.** Computing disorder compares pairs, so `ft_disorder` takes \(O(n^2)\) time and \(O(1)\) auxiliary space. Ranking is also performed by comparing each value with the other values, giving \(O(n^2)\) preprocessing time. Consequently, the end-to-end program includes quadratic preprocessing even when the selected sorting routine is Radix. The sorting bounds in the individual sections describe the sorting phase, not this preprocessing overhead.

---

## Project Structure

```text
push_swap/
├── Makefile
├── push_swap.h
├── libft/
│   ├── ft_printf/
│   │   ├── *.c
│   │   ├── ft_printf.h
│   │   └── Makefile
│   ├── *.c
│   ├── libft.h
│   └── Makefile
├── checker_apply.c
├── checker_read.c
├── checker.h
├── ft_bench.c
├── ft_bench_all.c
├── ft_check_argv.c
├── ft_check_str.c
|── ft_checker.c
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

### Testing and Checker research

The project was tested with manually constructed inputs and generated integer sequences. Generic test cases were used to exercise different input sizes, orderings and edge cases, including already sorted, reverse-sorted, partially ordered and randomized sequences. The generated operation streams were piped into the checker to verify that stack A ended in ascending order and stack B was empty.

During the bonus work, the system `checker_linux` was also used as an external reference checker. Additional shell commands and command combinations were explored to understand how to feed operations to the checker, generate test inputs, redirect output, count instructions and compare results. This helped clarify the expected checker workflow and investigate its behavior with valid and invalid instruction streams. Examples include:

```bash
# Generate a random input and check the produced operations
ARG="$(shuf -i -1000-1000 -n 100 | tr '\n' ' ')"
./push_swap $ARG | ./checker_linux $ARG

# Count the number of generated instructions
./push_swap $ARG | wc -l

# Save the generated instructions and validate them separately
./push_swap $ARG > operations.txt
./checker_linux $ARG < operations.txt

# Compare the project checker with the Linux reference checker
./push_swap $ARG > operations.txt
./checker $ARG < operations.txt
./checker_linux $ARG < operations.txt
```

`checker_linux` is an external reference executable used for testing; it is not part of this project's source code. The tests support validation of the generated sequences, but do not by themselves prove optimality or establish universal performance thresholds.

### AI usage

AI tools were used as development support in two specific ways:

- **Generic test creation:** to propose varied test inputs and test scenarios, including sorted, reverse-sorted, partially ordered and randomized sequences, so that the sorting algorithms and checker could be exercised beyond a few hand-picked examples.
- **Checker command exploration:** to discover and understand useful shell commands and command combinations for testing `checker_linux`, such as piping generated operations, redirecting them to files, counting instructions and feeding saved operation streams back into a checker. This helped the contributors better understand the expected behavior and testing workflow of the bonus Checker.

AI was also used to discuss algorithmic concepts and help organize technical explanations in this README. It was a support tool, not the authority for project behavior: the implementation was inspected and the commands/results were checked by the contributors. The contributors remain responsible for the code, tests, validation and final technical decisions.

