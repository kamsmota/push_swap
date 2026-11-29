/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_moves.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:48:54 by kams              #+#    #+#             */
/*   Updated: 2026/11/29 18:48:54 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int    swap(t_pile *pile)
{
   int    rank;
   int    val;
   int    sec_rank;
   int    sec_val;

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

// diminuir (anotacoes em kams_management)
int	push(t_pile *origin, t_pile *dest)
{
	t_numbers	*temp;
	t_numbers	*sec;
	if (!origin || !dest || origin->count == 0)
		return (1);
	temp = origin->first;
	sec = temp->behind;
	sec->ahead = temp->ahead;
	temp->ahead->behind = sec;
	if (origin->count == 1)
		origin->first = NULL;
	else
		origin->first = sec;
	origin->count--;
	if (dest->first == NULL)
	{
		dest->first = temp;
		temp->ahead = temp;
		temp->behind = temp;
	}
	else
	{
		temp->ahead = dest->first->ahead;
		dest->first->ahead->behind = temp;
		temp->behind = dest->first;
		dest->first->ahead = temp;
		dest->first = temp;
	}
	dest->count++;	
	return (0);
}

int	rotate(t_pile *pile)
{
	if (!pile || pile->count < 2)
		return (1);
	pile->first = pile->first->behind;
	return (0);
}

int	reverse_rotate(t_pile *pile)
{
	if (!pile || pile->count < 2)
		return (1);
	pile->first = pile->first->ahead;
	return (0);
}

#include <stdio.h>

int main(void)
{
	// swap
    t_pile pile;
    t_numbers n1, n2, n3, n4;

    n1 = (t_numbers){10, 1, NULL, &n2};
    n2 = (t_numbers){20, 2, &n1, &n3};
    n3 = (t_numbers){30, 3, &n2, &n4};
    n4 = (t_numbers){40, 4, &n3, NULL};

    pile.first = &n1;
    pile.count = 4;

	printf("\nswap\n");
    printf("Antes:  ");
    printf("%d %d %d %d\n", n1.value, n2.value, n3.value, n4.value);

    swap(&pile);

    printf("Depois: ");
    printf("%d %d %d %d\n", n1.value, n2.value, n3.value, n4.value);

//// push
	t_pile	origin;
	t_pile	dest;
	t_numbers	o1, o2, o3, o4;
	t_numbers	d1, d2;


	o1 = (t_numbers){10, 1, &o4, &o2};
	o2 = (t_numbers){20, 2, &o1, &o3};
	o3 = (t_numbers){30, 3, &o2, &o4};
	o4 = (t_numbers){40, 4, &o3, &o1};

	d1 = (t_numbers){50, 5, &d2, &d2};
	d2 = (t_numbers){60, 6, &d1, &d1};

	origin.first = &o1;
	origin.count = 4;

	dest.first = &d1;
	dest.count = 2;

	printf("\npush\n");
	printf("Antes:\n");
	printf("Origin: %d %d %d %d\n",
		o1.value, o2.value, o3.value, o4.value);
	printf("Dest: %d %d\n",
		d1.value, d2.value);

	push(&origin, &dest);

	printf("\nDepois:\n");
	printf("Origin: %d %d %d\n",
		o2.value, o3.value, o4.value);
	printf("Dest: %d %d %d\n",
		o1.value, d1.value, d2.value);

	printf("\nContadores:\n");
	printf("Origin: %d\n", origin.count);
	printf("Dest: %d\n", dest.count);

// rotate e reverse_rotate
	t_pile		stack;
	t_numbers	s1, s2, s3, s4;

	s1 = (t_numbers){10, 1, &s4, &s2};
	s2 = (t_numbers){20, 2, &s1, &s3};
	s3 = (t_numbers){30, 3, &s2, &s4};
	s4 = (t_numbers){40, 4, &s3, &s1};

	stack.first = &s1;
	stack.count = 4;

	printf("\nrotate & reverse_rotate\n");
	printf("Inicial:         ");
	printf("%d %d %d %d\n",
		s1.value, s2.value, s3.value, s4.value);

	rotate(&stack);

	printf("Depois rotate:   ");
	printf("%d %d %d %d\n",
		stack.first->value,
		stack.first->behind->value,
		stack.first->behind->behind->value,
		stack.first->ahead->value);

	reverse_rotate(&stack);

	printf("Depois reverse:  ");
	printf("%d %d %d %d\n",
		stack.first->value,
		stack.first->behind->value,
		stack.first->behind->behind->value,
		stack.first->ahead->value);

	return (0);
}