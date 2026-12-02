/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_assign_numbers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:33:23 by kams              #+#    #+#             */
/*   Updated: 2026/12/02 22:33:23 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_assign_numbers(t_pile *pile)
{
	t_numbers	*node;
	t_numbers	*current;
	int			rank;
	int			i;
	int			j;

	if (!pile || !pile->first || pile->amount == 0)
		return ;
	node = pile->first;
	i = 0;
	while (i < pile->amount)
	{
		rank = 0;
		current = pile->first;
		j = 0;
		while (j < pile->amount)
		{
			if (current->value < node->value)
				rank++;
			current = current->ahead;
			j++;
		}
		node->ranking = rank;
		node = node->ahead;
		i++;
	}
}