/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:55:07 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 17:44:40 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
//#include <stdio.h>

void	ft_push(t_pile *origin, t_pile *dest)
{
	t_numbers	*temp;

	if (!origin || !dest || !origin->amount)
		return ;
	temp = origin->first;
	if (origin->amount == 1)
		origin->first = NULL;
	else
	{
		origin->first = temp->behind;
		temp->behind->ahead = temp->ahead;
		temp->ahead->behind = temp->behind;
	}
	origin->amount--;
	if (!dest->amount)
	{
		temp->ahead = temp;
		temp->behind = temp;
	}
	else
	{
		temp->ahead = dest->first->ahead;
		temp->behind = dest->first;
		temp->ahead->behind = temp;
		dest->first->ahead = temp;
	}
	dest->first = temp;
	dest->amount++;
}

void	ft_pa(t_pile *b, t_pile *a)
{
	if (!b || !a || b->amount == 0)
		return ;
	ft_push(b, a);
	ft_count_operations(a->stats, "pa");
	printf("pa\n");
}

void	ft_pb(t_pile *a, t_pile *b)
{
	if (!b || !a || a->amount == 0)
		return ;
	ft_push(a, b);
	ft_count_operations(a->stats, "pb");
	printf("pb\n");
}

//int	main(void)
//{
//	t_pile	a;
//	t_pile	b;
//	t_numbers	n1, n2, n3, n4;

//	n1 = (t_numbers){10, 1, &n4, &n2};
//	n2 = (t_numbers){20, 2, &n1, &n3};
//	n3 = (t_numbers){30, 3, &n2, &n4};
//	n4 = (t_numbers){40, 4, &n3, &n1};

//	a.first = &n1;
//	a.count = 4;
//	b.first = NULL;
//	b.count = 0;

//	printf("Antes do pb:\n");
//	printf("A: %d %d %d %d\n", n1.value, n2.value, n3.value, n4.value);

//	ft_pb(&a, &b);

//	printf("\nDepois do pb:\n");
//	printf("A count: %d\n", a.count);
//	printf("B count: %d\n", b.count);
//	printf("A first: %d\n", a.first->value);
//	printf("B first: %d\n", b.first->value);

//	ft_pb(&a, &b);

//	printf("\nDepois do segundo pb:\n");
//	printf("A count: %d\n", a.count);
//	printf("B count: %d\n", b.count);
//	printf("A first: %d\n", a.first->value);
//	printf("B first: %d\n", b.first->value);

//	ft_pa(&b, &a);

//	printf("\nDepois do pa:\n");
//	printf("A count: %d\n", a.count);
//	printf("B count: %d\n", b.count);
//	printf("A first: %d\n", a.first->value);
//	printf("B first: %d\n", b.first->value);

//	return (0);
//}