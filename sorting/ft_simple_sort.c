/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:37:49 by kmota             #+#    #+#             */
/*   Updated: 2026/12/10 11:30:30 by marvin           ###   ########.fr       */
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

// int	ft_simple_sort_b(t_pile *b, int *num)
// {
// 	t_numbers	*max;
// 	int			position;

// 	if (!b || !num)
// 		return (1);
// 	if (b->amount == 1)
// 		return (0);
// 	if (ft_disorder(b->first) == 0)
// 		return (0);
// 	while (num[1] > num[0] && b->amount > 0)
// 	{
// 		max = ft_find_min2(b, num[0]);
// 		position = ft_find_position(b, max);
// 		ft_move_top_b(b, position);
// 		num[0]++;
// 	}
// 	return (0);
// }

// int	main(int argc, char **av)
// {
// 	int	i;
// 	t_pile	*a;
// 	t_pile	*b;
// 	t_numbers	*list_a;
// 	t_stats		*stats = ft_start_stats();

// 	list_a = ft_create_list(av + 1);
// 	b = ft_create_pile(list_a, ft_count_list(list_a), stats);
// 	a = ft_create_pile(NULL, 0, stats);
// 	i = ft_simple_sort_b(b, a);
// 	ft_printf("%d\n", a->stats->total);
// 	i += argc;
// 	return (0);
// }
