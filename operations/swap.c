/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:20:43 by kmota             #+#    #+#             */
/*   Updated: 2026/12/01 19:00:59 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include <stdio.h>

void	ft_swap(t_pile *pile)
{
	int	rank;
	int	val;
	int	sec_rank;
	int	sec_val;

	if (!pile || pile->amount < 2)
		return ;
	rank = pile->first->ranking;
	val = pile->first->value;
	sec_val = pile->first->behind->value;
	sec_rank = pile->first->behind->ranking;
	pile->first->ranking = sec_rank;
	pile->first->value = sec_val;
	pile->first->behind->value = val;
	pile->first->behind->ranking = rank;
}

void	ft_sa(t_pile *a)
{
	if (!a || a->amount < 2)
		return ;
	ft_swap(a);
	ft_count_operations(a->stats, "sa");
	printf("sa\n");
}

void	ft_sb(t_pile *b)
{
	if (!b || b->amount < 2)
		return ;
	ft_swap(b);
	ft_count_operations(b->stats, "sb");
	printf("sb\n");
}

void	ft_ss(t_pile *a, t_pile *b)
{
	if (!a || a->amount < 2 || !b || b->amount < 2)
		return ;
	ft_swap(a);
	ft_swap(b);
	ft_count_operations(a->stats, "ss");
	printf("ss\n");
}
