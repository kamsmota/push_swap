/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 12:00:04 by kmota             #+#    #+#             */
/*   Updated: 2026/11/30 12:05:49 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "push_swap.h"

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

int ft_sa(int count, t_pile *a)
{
	ft_swap(a);
}