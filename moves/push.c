/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:55:07 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 13:06:15 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_helper(t_pile *pile, t_numbers *temp)
{
	if (pile->first != NULL)
	{
		temp->ahead = pile->first->ahead;
		pile->first->ahead->behind = temp;
		temp->behind = pile->first;
		pile->first->ahead = temp;
		pile->first = temp;
	}
}

int	ft_push(t_pile *origin, t_pile *dest)
{
	t_numbers	*temp;
	t_numbers	*sec;

	if (!origin || !dest || origin->count == 0)
		return (1);
	temp = origin->first;
	sec = temp->behind;
	sec->ahead = temp->ahead;
	temp->ahead->behind = sec;
	if (origin->count == 1)
		origin->first = NULL;
	else
		origin->first = sec;
	origin->count--;
	if (dest->first == NULL)
	{
		dest->first = temp;
		temp->ahead = temp;
		temp->behind = temp;
	}
	else
		ft_helper(dest, temp);
	dest->count++;
	return (0);
}

int	ft_pa(t_pile *a, t_pile *b)
{
	ft_push(b, a);
	ft_printf("pa\n");
	return (0);
}

int	ft_pb(t_pile *b, t_pile *a)
{
	ft_push(a, b);
	ft_printf("pb\n");
	return (0);
}
