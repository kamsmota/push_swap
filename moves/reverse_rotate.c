/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:33:02 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 13:07:52 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_reverse_rotate(t_pile *pile)
{
	if (!pile || pile->count < 2)
		return (1);
	pile->first = pile->first->ahead;
	return (0);
}

int	ft_rra(t_pile *a)
{
	ft_reverse_rotate(a);
	ft_printf("rra\n");
	return (0);
}

int	ft_rrb(t_pile *b)
{
	ft_reverse_rotate(b);
	ft_printf("rrb\n");
	return (0);
}

int	ft_rrr(t_pile *a, t_pile *b)
{
	ft_rra(a);
	ft_rrb(b);
	ft_printf("rrr\n");
	return (0);
}
