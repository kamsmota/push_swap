/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
<<<<<<< HEAD
/*   Created: 2026/11/30 20:55:07 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 19:06:04 by kams             ###   ########.fr       */
=======
/*   Created: 2026/12/03 15:36:44 by kmota             #+#    #+#             */
/*   Updated: 2026/12/03 15:36:46 by kmota            ###   ########.fr       */
>>>>>>> 905fd28 (headers 42)
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
<<<<<<< HEAD
=======

static	void	ft_helper(t_pile *dest, t_numbers *temp)
{
	if (!dest || !temp)
		return ;
	temp->ahead = dest->first->ahead;
	temp->behind = dest->first;
	temp->ahead->behind = temp;
	dest->first->ahead = temp;
}
>>>>>>> 905fd28 (headers 42)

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
		ft_helper(dest, temp);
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
