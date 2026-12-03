/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:06:36 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 17:06:36 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// teste temporario
void	ft_print_rankings(t_pile *pile)
{
	t_numbers	*current;
	int			i;

	if (!pile || !pile->first)
		return ;
	current = pile->first;
	i = 0;
	while (i < pile->amount)
	{
		ft_printf("Value: %d | Ranking: %d\n",
			current->value, current->ranking);
		current = current->ahead;
		i++;
	}
}

int main(int argc, char **argv)
{
	t_pile	a;
	t_pile	b;
	t_stats	stats;
	int		bench;
	int 	start;

	if (argc < 2)
		return (1);
	bench = 0;
	start = 1;

	// iniciar as pilhas
	a = (t_pile){0};
	b = (t_pile){0};
	stats = (t_stats){0};

	a.stats = &stats;
	b.stats = &stats;

	while (start < argc && ft_strcmp(argv[start], "--bench") == 0)
	{
		bench = 1;
		start++;
	}
	if (start >= argc)
		return (ft_error());

	a.first = ft_create_list(&argv[start]);
	if (!a.first)
		return (ft_error());

	a.amount = ft_count_list(a.first) + 1;
	ft_ranking(&a.first);

	ft_print_rankings(&a);

	ft_assign_numbers(&a);
	ft_radix_sort(&a, &b);

	if (bench)
		ft_bench(&stats);

	ft_free_list(&a.first);
	
	//// escolha por flag:
	//ft_radix_sort(&a, &b);
	//ft_simple_sort(&a, &b);
	return (0);
}

//testar ft_simple_sort, sem flags, e ver a saída com o checker_linux
//dps ligar o radix e a escolha por flag


//ft_bench depois de ordenar
//rodar o valgrind