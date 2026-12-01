/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:33:02 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 17:10:26 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
//#include <stdio.h>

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

//	n5 = (t_numbers){50, 1, &n8, &n6};
//	n6 = (t_numbers){60, 2, &n5, &n7};
//	n7 = (t_numbers){70, 3, &n6, &n8};
//	n8 = (t_numbers){80, 4, &n7, &n5};

//	a.first = &n1;
//	a.count = 4;
//	b.first = &n5;
//	b.count = 4;

//	printf("Antes do rra:\n");
//	printf("A: %d %d %d %d\n",
//		a.first->value, a.first->behind->value,
//		a.first->behind->behind->value,
//		a.first->behind->behind->behind->value);

//	ft_rra(&a);

//	printf("Depois do rra:\n");
//	printf("A: %d %d %d %d\n\n",
//		a.first->value, a.first->behind->value,
//		a.first->behind->behind->value,
//		a.first->behind->behind->behind->value);

//	printf("Antes do rrb:\n");
//	printf("B: %d %d %d %d\n",
//		b.first->value, b.first->behind->value,
//		b.first->behind->behind->value,
//		b.first->behind->behind->behind->value);

//	ft_rrb(&b);

//	printf("Depois do rrb:\n");
//	printf("B: %d %d %d %d\n\n",
//		b.first->value, b.first->behind->value,
//		b.first->behind->behind->value,
//		b.first->behind->behind->behind->value);

//	printf("Antes do rrr:\n");
//	printf("A: %d %d %d %d\n",
//		a.first->value, a.first->behind->value,
//		a.first->behind->behind->value,
//		a.first->behind->behind->behind->value);
//	printf("B: %d %d %d %d\n",
//		b.first->value, b.first->behind->value,
//		b.first->behind->behind->value,
//		b.first->behind->behind->behind->value);

//	ft_rrr(&a, &b);

//	printf("Depois do rrr:\n");
//	printf("A: %d %d %d %d\n",
//		a.first->value, a.first->behind->value,
//		a.first->behind->behind->value,
//		a.first->behind->behind->behind->value);
//	printf("B: %d %d %d %d\n",
//		b.first->value, b.first->behind->value,
//		b.first->behind->behind->value,
//		b.first->behind->behind->behind->value);

//	return (0);
//}