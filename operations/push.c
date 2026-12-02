/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:55:07 by kams              #+#    #+#             */
/*   Updated: 2026/12/02 14:04:36 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "../libft/libft.h"
#include "../libft/printf/ft_printf.h"

void	ft_push(t_pile *origin, t_pile *dest)
{
	t_numbers	*temp;

	if (!origin || !dest || !origin->amount)
		return ;
	temp = origin->first;
	if (origin->amount == 1)
		origin->first = NULL;
	else
	{
		origin->first = temp->behind;
		temp->behind->ahead = temp->ahead;
		temp->ahead->behind = temp->behind;
	}
	origin->amount--;
	if (!dest->amount)
	{
		temp->ahead = temp;
		temp->behind = temp;
	}
	else
	{
		temp->ahead = dest->first->ahead;
		temp->behind = dest->first;
		temp->ahead->behind = temp;
		dest->first->ahead = temp;
	}
	dest->first = temp;
	dest->amount++;
}

void	ft_pa(t_pile *b, t_pile *a)
{
	if (!b || !a || b->amount == 0)
		return ;
	ft_push(b, a);
	ft_count_operations(a->stats, "pa");
	ft_printf("pa\n");
}

void	ft_pb(t_pile *a, t_pile *b)
{
	if (!b || !a || a->amount == 0)
		return ;
	ft_push(a, b);
	ft_count_operations(a->stats, "pb");
	ft_printf("pb\n");
}
