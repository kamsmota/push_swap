*This project has been created as part of the 42 curriculum by kmota, mafvicen.*

# Push_swap — Estado do projeto

**Atualizado: 08/12/2026 | Fase atual: Organização das Flags e Bench**

## Description — Objetivo

Ordenar números inteiros em ordem crescente na stack A, utilizando uma stack auxiliar B e apenas as 11 operações permitidas. O programa deve minimizar as operações emitidas, implementar quatro estratégias (`simple`, `medium`, `complex` e `adaptive`) e selecionar a estratégia adequada em tempo de execução.

## 1. Estado geral

| Etapa | Estado |
|---|---|
| Estruturas, Libft e Makefile | Implementados e compilando sem avisos (`-Wall -Wextra -Werror`) |
| Testes finais, Norminette e memória | Em andamento (`valgrind` já validado com 0 leaks no fluxo atual) |
| Checker próprio (bonus) | Pendente; opcional |

## 2. Estrutura atual de trabalho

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

## 10. Contribuições da dupla

- **kmota:**
- **mafvicen:**
- **Ambos:**

## Resources — Referências e utilização de IA