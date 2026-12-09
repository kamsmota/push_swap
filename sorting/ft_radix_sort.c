/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:37:42 by kmota             #+#    #+#             */
/*   Updated: 2026/12/09 21:54:24 by kams             ###   ########.fr       */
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

int	ft_radix_sort(t_pile *a, t_pile *b)
{
	int	size;
	int	bits;
	int	result;
	int	i;
	int	j;

	if (!a || !b || a->amount < 2 || ft_disorder(a->first) == 0)
		return (1);
	ft_ranking(a->first);
	size = a->amount;
	bits = ft_max_bits(size);
	i = 0;
	while (i < bits)
	{
		j = 0;
		while (j < size)
		{
			result = ft_check_bit(a->first->ranking, i);
			if (result == 0)
				ft_pb(a, b);
			else if (result == 1)
				ft_ra(a);
			j++;
		}
		while (b->amount > 0)
			ft_pa(b, a);
		i++;
	}
	return (0);
}
