/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:28:01 by kmota             #+#    #+#             */
/*   Updated: 2026/12/11 17:28:02 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_simple_sort(t_pile *a, t_pile *b)
{
	t_numbers	*min;
	int			position;

	if (!a || !b)
		return (1);
	if (a->amount < 2 || ft_disorder(a->first) == 0)
		return (0);
	if (a->amount == 2)
		return (ft_ra(a), 0);
	while (a->amount > 3)
	{
		min = ft_find_min(a);
		position = ft_find_position(a, min);
		ft_move_top(a, position);
		ft_pb(a, b);
	}
	ft_sort_three(a);
	while (b->amount > 0)
		ft_pa(b, a);
	return (0);
}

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
