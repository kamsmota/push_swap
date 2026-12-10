/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:52:36 by kmota             #+#    #+#             */
/*   Updated: 2026/12/10 11:19:03 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// simple sort utils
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

void	ft_move_top_b(t_pile *pile, int position)
{
	if (!pile || position < 0 || position >= pile->amount)
		return ;
	if (position <= pile->amount / 2)
	{
		while (position > 0)
		{
			ft_rb(pile);
			position--;
		}
	}
	else
	{
		while (position < pile->amount)
		{
			ft_rrb(pile);
			position++;
		}
	}
}

t_numbers	*ft_find_max(t_pile *pile)
{
	t_numbers	*node;
	t_numbers	*max;
	int			i;

	if (!pile || !pile->first || pile->amount == 0)
		return (NULL);
	node = pile->first;
	max = pile->first;
	i = 0;
	while (i < pile->amount)
	{
		if (node->ranking > max->ranking)
			max = node;
		node = node->behind;
		i++;
	}
	return (max);
}
