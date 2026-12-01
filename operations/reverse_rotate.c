/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:33:02 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 19:01:13 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <stdio.h>

void	ft_reverse_rotate(t_pile *pile)
{
	if (!pile || pile->amount < 2)
		return ;
	pile->first = pile->first->ahead;
}

void	ft_rra(t_pile *a)
{
	if (!a || a->amount < 2)
		return ;
	ft_reverse_rotate(a);
	ft_count_operations(a->stats, "rra");
	printf("rra\n");
}

void	ft_rrb(t_pile *b)
{
	if (!b || b->amount < 2)
		return ;
	ft_reverse_rotate(b);
	ft_count_operations(b->stats, "rrb");
	printf("rrb\n");
}

void	ft_rrr(t_pile *a, t_pile *b)
{
	if (!a || !b || a->amount < 2 || b->amount < 2)
		return ;
	ft_reverse_rotate(a);
	ft_reverse_rotate(b);
	ft_count_operations(a->stats, "rrr");
	printf("rrr\n");
}
