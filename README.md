*This project has been created as part of the 42 curriculum by kmota, mafvicen.*

# Push_swap

![completed](https://img.shields.io/badge/completed-0a4518)

## Languages Used

- `C`

## Objective

Create a program that sorts a stack of distinct integers by the ascending order using a second stack and only 11 allowed operations. The program implements the four strategies (`simple`, `medium`, `complex` and `adaptative`) and prints the shortest list of instructions it can find.

## Description
**Push Swap** is a 42 curriculum project that consists of implementing a program that takes the integers as arguments, sorts stack A using stack B, and writes one instruction per line to the standard output. Errors are reported with ``Error``  on the standard error.

 Operation | Description |
|---|---|
| `sa` / `sb` / `ss` | Swap the first two elements of A / B / both |
| `pa` / `pb` | Push the top of B onto A / the top of A onto B |
| `ra` / `rb` / `rr` | Rotate A / B / both|
| `get_next_line_bonus.c` | Rotate A / B / both down |


## 1. Estrutura atual de trabalho

```text
push_swap/
├── Makefile
├── push_swap.h
├── libft/
│   ├── ft_printf/
|	|	|── *.c
|	|	|── ft_print.h
|	|	|── Makefile
|	|── *.c
|	|── libft.h
|	|── Makefile
|── medium/
|	|── ft_medium.c
|	|── ft_utils.c
|── operations/
|	|── push.c
|	|── reverse_rotate.c
|	|── rotate.c
|	|── swap.c
|── sorting/
|	|── ft_radix_sort.c
|	|── ft_simple_sort.c
|	|── ft_utils_sort.c
|── stats/
|	|── ft_bench.c
|	|── ft_count_operations.c
|── ft_check_argv.c
|── ft_create_list.c
|── ft_create_pile.c
|── ft_disorder.c
|── ft_main.c
|── ft_rank.c
|── ft_utils.c
|── Makefile
|── push_swap.h
|── README.md

## 2. Contribuições da dupla

- **kmota:**
- **mafvicen:**
- **Ambos:**

## Resources — Referências e utilização de IA