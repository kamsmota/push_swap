/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:49:02 by kams              #+#    #+#             */
/*   Updated: 2026/12/06 18:59:37 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_numbers	*ft_find_min(t_pile *pile)
{
	t_numbers	*node;
	t_numbers	*min;
	int			i;

	if (!pile || !pile->first || pile->amount == 0)
		return (NULL);
	node = pile->first;
	min = pile->first;
	i = 0;
	while (i < pile->amount)
	{
		if (node->ranking < min->ranking)
			min = node;
		node = node->behind;
		i++;
	}
	return (min);
}

int	ft_find_position(t_pile *pile, t_numbers *node)
{
	int			i;
	t_numbers	*current;

	if (!pile || !pile->first || pile->amount == 0)
		return (-1);
	i = 0;
	current = pile->first;
	while (i < pile->amount)
	{
		if (current == node)
			return (i);
		i++;
		current = current->behind;
	}
	return (-1);
}

void	ft_move_top(t_pile *pile, int position)
{
	if (!pile || position < 0 || position >= pile->amount)
		return ;
	if (position <= pile->amount / 2)
	{
		while (position > 0)
		{
			ft_ra(pile);
			position--;
		}
	}
	else
	{
		while (position < pile->amount)
		{
			ft_rra(pile);
			position++;
		}
	}
}

void	ft_simple_sort(t_pile *a, t_pile *b)
{
	t_numbers	*min;
	int			position;

	if (!a ||!b || a->amount < 2)
		return ;
	while (a->amount > 0)
	{
		min = ft_find_min(a);
		position = ft_find_position(a, min);
		ft_move_top(a, position);
		ft_pb(a, b);
	}
	while (b->amount > 0)
		ft_pa(b, a);
	
}
