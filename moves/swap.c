/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:20:43 by kmota             #+#    #+#             */
/*   Updated: 2026/12/01 13:13:50 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_swap(t_pile *pile)
{
	int	rank;
	int	val;
	int	sec_rank;
	int	sec_val;

	if (!pile || pile->count < 2)
		return (1);
	rank = pile->first->ranking;
	val = pile->first->value;
	sec_val = pile->first->behind->value;
	sec_rank = pile->first->behind->ranking;
	pile->first->ranking = sec_rank;
	pile->first->value = sec_val;
	pile->first->behind->value = val;
	pile->first->behind->ranking = rank;
	return (0);
}

int	ft_sa(t_pile *a)
{
	ft_swap(a);
	ft_printf("sa\n");
	return (0);
}

int	ft_sb(t_pile *b)
{
	ft_swap(b);
	ft_printf("sb\n");
	return (0);
}

int	ft_ss(t_pile *a, t_pile *b)
{
	ft_swap(a);
	ft_swap(b);
	ft_printf("ss\n");
	return (0);
}
