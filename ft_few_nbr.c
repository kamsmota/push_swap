/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_few_nbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:41:04 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/11 16:41:04 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_sort_three(t_pile *a)
{
	t_numbers	*min;
	int			position;

	min = ft_find_min(a);
	position = ft_find_position(a, min);
	ft_move_top(a, position);
	if (ft_disorder(a->first) == 0)
		return ;
	ft_ra(a);
	ft_sa(a);
	ft_rra(a);
}

static void	ft_sort_five(t_pile *a, t_pile *b)
{
	t_numbers	*min;
	int			position;

	while (a->amount != 3)
	{
		min = ft_find_min(a);
		position = ft_find_position(a, min);
		ft_move_top(a, position);
		ft_pb(a, b);
	}
	if (ft_disorder(a->first) != 0)
		ft_sort_three(a);
	while (b->amount > 0)
		ft_pa(b, a);
}

int	ft_few_nbr(t_pile *a, t_pile *b)
{
	if (!a || !b)
		return (1);
	if (a->amount < 2 || ft_disorder(a->first) == 0)
		return (0);
	if (a->amount == 2)
		ft_sa(a);
	else if (a->amount == 3)
		ft_sort_three(a);
	else if (a->amount <= 5)
		ft_sort_five(a, b);
	return (0);
}
