/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:20:43 by kmota             #+#    #+#             */
/*   Updated: 2026/12/01 17:08:55 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
//#include <stdio.h>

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

//int	main(void)
//{
//	t_pile	a;
//	t_pile	b;
//	t_numbers	n1, n2, n3, n4;
//	t_numbers	n5, n6, n7, n8;

//	n1 = (t_numbers){10, 1, &n4, &n2};
//	n2 = (t_numbers){20, 2, &n1, &n3};
//	n3 = (t_numbers){30, 3, &n2, &n4};
//	n4 = (t_numbers){40, 4, &n3, &n1};
//segunda pilha
//	n5 = (t_numbers){50, 1, &n8, &n6};
//	n6 = (t_numbers){60, 2, &n5, &n7};
//	n7 = (t_numbers){70, 3, &n6, &n8};
//	n8 = (t_numbers){80, 4, &n7, &n5};

//	a.first = &n1;
//	a.count = 4;
//	b.first = &n5;
//	b.count = 4;

//	printf("Antes do sa:\n");
//	printf("A: %d %d %d %d\n", n1.value, n2.value, n3.value, n4.value);
//	ft_sa(&a);
//	printf("Depois do sa:\n");
//	printf("A: %d %d %d %d\n\n", n1.value, n2.value, n3.value, n4.value);

//	printf("Antes do sb:\n");
//	printf("B: %d %d %d %d\n", n5.value, n6.value, n7.value, n8.value);
//	ft_sb(&b);
//	printf("Depois do sb:\n");
//	printf("B: %d %d %d %d\n\n", n5.value, n6.value, n7.value, n8.value);

//	printf("Antes do ss:\n");
//	printf("A: %d %d %d %d\n", n1.value, n2.value, n3.value, n4.value);
//	printf("B: %d %d %d %d\n", n5.value, n6.value, n7.value, n8.value);
//	ft_ss(&a, &b);
//	printf("Depois do ss:\n");
//	printf("A: %d %d %d %d\n", n1.value, n2.value, n3.value, n4.value);
//	printf("B: %d %d %d %d\n", n5.value, n6.value, n7.value, n8.value);

//	return (0);
//}