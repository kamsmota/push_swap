/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:37:49 by kmota             #+#    #+#             */
/*   Updated: 2026/12/11 12:44:09 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_sort_three(t_pile *a)
{
	int	x;
	int	y;
	int	z;

	if (!a || a->amount != 3)
		return ;
	x = a->first->value;
	y = a->first->behind->value;
	z = a->first->behind->behind->value;
	if (x > y && y > z)
		return (ft_sa(a), ft_rra(a));
	else if (x > y && x > z)
		ft_ra(a);
	else if (x > y)
		ft_sa(a);
	else if (y > z && x > z)
		ft_rra(a);
	else if (y > z)
		return (ft_sa(a), ft_ra(a));
}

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
