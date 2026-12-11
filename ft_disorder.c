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

double	ft_disorder(t_numbers *a)
{
	int			count;
	int			disorder;
	t_numbers	*b;
	int			rank;

	count = 0;
	disorder = 0;
	rank = a->ranking;
	while (a->behind->ranking != rank)
	{
		b = a->behind;
		while (b->ranking != rank)
		{
			if (a->value > b->value)
				disorder++;
			count++;
			b = b->behind;
		}
		a = a->behind;
	}
	if (count == 0)
		return (0);
	return ((double)disorder / (double)count);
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
