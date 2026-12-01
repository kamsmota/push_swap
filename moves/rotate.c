/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 21:30:10 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 13:15:07 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_rotate(t_pile *pile)
{
	if (!pile || pile->count < 2)
		return (1);
	pile->first = pile->first->behind;
	return (0);
}

int	ft_ra(t_pile *a)
{
	ft_rotate(a);
	ft_printf("ra\n");
	return (0);
}

int	ft_rb(t_pile *b)
{
	ft_rotate(b);
	ft_printf("rb\n");
	return (0);
}

int	ft_rr(t_pile *a, t_pile *b)
{
	ft_rotate(a);
	ft_rotate(b);
	ft_printf("rr\n");
	return (0);
}
