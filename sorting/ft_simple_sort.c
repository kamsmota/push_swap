/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:37:49 by kmota             #+#    #+#             */
/*   Updated: 2026/12/08 17:22:57 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_simple_sort(t_pile *a, t_pile *b)
{
	t_numbers	*min;
	int			position;

	if (!a ||!b || a->amount < 2 || ft_disorder(a->first) == 0)
		return (1);
	ft_ranking(a->first);
	while (a->amount > 0)
	{
		min = ft_find_min(a);
		position = ft_find_position(a, min);
		ft_move_top(a, position);
		ft_pb(a, b);
	}
	while (b->amount > 0)
		ft_pa(b, a);
	return (0);
}

int	ft_simple_sort_b(t_pile *b, t_pile *a)
{
	t_numbers	*min;
	int			position;

	if (!a ||!b || b->amount < 2 || ft_disorder(b->first) == 0)
		return (1);
	ft_ranking(b->first);
	while (b->amount > 0)
	{
		min = ft_find_min(b);
		position = ft_find_position(b, min);
		ft_move_top(b, position);
		ft_pa(b, a);
	}
	ft_printf("end\n");
	while (a->amount > 0)
		ft_pb(a, b);
	return (0);
}

/* int	main(int argc, char **av)
{
	int	i;
	t_pile	*a;
	t_pile	*b;
	t_numbers	*list_a;
	t_stats		*stats = ft_start_stats();

	list_a = ft_create_list(av + 1);
	a = ft_create_pile(list_a, ft_count_list(list_a), stats);
	b = ft_create_pile(NULL, 0, stats);
	i = ft_simple_sort(a, b);
	ft_printf("%d", a->stats->total);
	i += argc;
	return (0);
} */
