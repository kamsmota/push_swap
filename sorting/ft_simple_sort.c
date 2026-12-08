/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:37:49 by kmota             #+#    #+#             */
/*   Updated: 2026/12/08 13:01:36 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_simple_sort(t_pile *a, t_pile *b)
{
	t_numbers	*min;
	int			position;

	if (!a ||!b || a->amount < 2 || ft_disorder(a->first) == 0)
		return (1);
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
	while (b->amount > 0)
	{
		min = ft_find_min(b);
		position = ft_find_position(b, min);
		ft_move_top(b, position);
		ft_pa(b, a);
	}
	while (a->amount > 0)
		ft_pb(a, b);
	return (0);
}
