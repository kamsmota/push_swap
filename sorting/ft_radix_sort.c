/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:37:42 by kmota             #+#    #+#             */
/*   Updated: 2026/12/11 11:18:55 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_max_bits(int size)
{
	int	ranking;
	int	i;

	ranking = size - 1;
	i = 0;
	while (ranking > 0)
	{
		ranking /= 2;
		i++;
	}
	return (i);
}

int	ft_check_bit(int ranking, int bit)
{
	int	result;

	result = (ranking >> bit) & 1;
	return (result);
}

static void	ft_sort_bits(t_pile *a, t_pile *b, int bit, int size)
{
	int	j;

	j = 0;
	while (j < size)
	{
		if (ft_check_bit(a->first->ranking, bit) == 0)
			ft_pb(a, b);
		else
			ft_ra(a);
		j++;
	}
	while (b->amount > 0)
		ft_pa(b, a);
}

int	ft_radix_sort(t_pile *a, t_pile *b)
{
	int	bits;
	int	i;

	if (!a || !b)
		return (1);
	if (a->amount < 2 || ft_disorder(a->first) == 0)
		return (0);
	bits = ft_max_bits(a->amount);
	i = 0;
	while (i < bits)
		ft_sort_bits(a, b, i++, a->amount);
	return (0);
}
