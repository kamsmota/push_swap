/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:37:50 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/11 11:37:14 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_square_root(int n)
{
	int	i;

	i = 1;
	while (i * i <= n)
	{
		if (i * i == n)
			return (i);
		i++;
	}
	return (i - 1);
}

static int	ft_find_forward(t_pile *pile, int *num)
{
	t_numbers	*node;
	int			i;

	node = pile->first;
	i = 0;
	while (i < pile->amount)
	{
		if (node->ranking >= num[0] && node->ranking < num[1])
			return (i);
		node = node->behind;
		i++;
	}
	return (pile->amount);
}

static int	ft_find_backward(t_pile *pile, int *num)
{
	t_numbers	*node;
	int			i;

	node = pile->first;
	i = 0;
	while (i < pile->amount)
	{
		if (node->ranking >= num[0] && node->ranking < num[1])
			return (i);
		node = node->ahead;
		i++;
	}
	return (pile->amount);
}

static int	ft_choosing_direction(t_pile *pile, int *num)
{
	int	forward;
	int	backward;

	forward = ft_find_forward(pile, num);
	backward = ft_find_backward(pile, num);
	if (forward <= backward)
		return (forward);
	return (-backward);
}

void	less_moves(t_pile *pile_a, int *num)
{
	int	i;

	if (!pile_a || !pile_a->first || !pile_a->amount)
		return ;
	i = ft_choosing_direction(pile_a, num);
	while (i > 0)
	{
		ft_ra(pile_a);
		i--;
	}
	while (i < 0)
	{
		ft_rra(pile_a);
		i++;
	}
}
