/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:30:10 by kams              #+#    #+#             */
/*   Updated: 2026/12/02 14:54:59 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_rotate(t_pile *pile)
{
	if (!pile || pile->amount < 2)
		return ;
	pile->first = pile->first->behind;
}

void	ft_ra(t_pile *a)
{
	if (!a || a->amount < 2)
		return ;
	ft_rotate(a);
	ft_count_operations(a->stats, "ra");
	ft_printf("ra\n");
}

void	ft_rb(t_pile *b)
{
	if (!b || b->amount < 2)
		return ;
	ft_rotate(b);
	ft_count_operations(b->stats, "rb");
	ft_printf("rb\n");
}

void	ft_rr(t_pile *a, t_pile *b)
{
	if (!a || !b || a->amount < 2 || b->amount < 2)
		return ;
	ft_rotate(a);
	ft_rotate(b);
	ft_count_operations(a->stats, "rr");
	ft_printf("rr\n");
}
