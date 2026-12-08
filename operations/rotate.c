/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:36:58 by kmota             #+#    #+#             */
/*   Updated: 2026/12/03 15:37:17 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_rotate(t_pile *pile)
{
	if (!pile || pile->amount < 2)
		return ;
	pile->first = pile->first->behind;
}

void	ft_ra(t_pile *a)
{
	if (!a || a->amount < 2)
		return ;
	ft_rotate(a);
	ft_count_operations(a->stats, "ra");
	ft_printf("ra\n");
}

void	ft_rb(t_pile *b)
{
	if (!b || b->amount < 2)
		return ;
	ft_rotate(b);
	ft_count_operations(b->stats, "rb");
	ft_printf("rb\n");
}

void	ft_rr(t_pile *a, t_pile *b)
{
	if (!a || !b || a->amount < 2 || b->amount < 2)
		return ;
	ft_rotate(a);
	ft_rotate(b);
	ft_count_operations(a->stats, "rr");
	ft_printf("rr\n");
}
