/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:23:08 by mafvicen          #+#    #+#             */
/*   Updated: 2026/11/25 16:15:57 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_count_pairs(t_numbers *a, int size)
{
	t_numbers	*b;
<<<<<<< HEAD
	int			i;
	int			j;
	int			count;

	count = 0;
	i = 0;
	while (i < size)
	{
		b = a->behind;
		j = i + 1;
		while (j < size)
=======
	int			rank;

	count = 0;
	disorder = 0;
	rank = a->ranking;
	while (a->behind->ranking != rank)
	{
		b = a->behind;
		while (b->ranking != rank)
>>>>>>> b70aaa7462a3d8ab5f71b56cfeac4069b285ad7e
		{
			if (a->value > b->value)
				count++;
			b = b->behind;
			j++;
		}
		a = a->behind;
		i++;
	}
	return (count);
}

double	ft_disorder(t_numbers *a)
{
	int	size;
	int	pairs;
	int	total;

	if (!a)
		return (0);
	size = ft_count_list(a);
	if (size < 2)
		return (0);
	pairs = ft_count_pairs(a, size);
	total = size * (size - 1) / 2;
	return ((double)pairs / total);
}

//int			count;
//	int			disorder;
//	t_numbers	*b;

//	count = 0;
//	disorder = 0;
//	while (a->ranking != 0)
//		a = a->ahead;
//	while (a->behind->ranking != 0)
//	{
//		b = a->behind;
//		while (b->ranking > 0)
//		{
//			if (a->value > b->value)
//				disorder++;
//			count++;
//			b = b->behind;
//		}
//		a = a->behind;
//	}
//	if (count == 0)
//		return (0);
//	return ((double)disorder / (double)count);

/* 
#include <stdio.h>
int	main(int ac, char **av)
{
	double		i;
	t_numbers	*a;

	a = ft_create_list(av + 1);
	i = ft_disorder(a);
	printf("%f", i);
	return (ac);
} */
