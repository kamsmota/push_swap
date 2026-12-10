/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:37:50 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/10 11:02:31 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_square_root(int n)
{
	int	i;

	i = 1;
	while (i * i < n)
		i++;	
	if (i * i == n)
		return (i);
	return (i - 1);
}

static int	ft_choosing_direction(t_numbers *a, int *num)
{
	int	rank;
	int	behind;
	int	ahead;

	rank = a->ranking;
	ahead = 0;
	behind = 0;
	a = a->behind;
	while (a->ranking != rank && (a->ranking < num[0] || a->ranking >= num[1]))
	{
		a = a->behind;
		behind++;
	}
	while (a->behind->ranking != rank)
		a = a->behind;
	while (a->ranking != rank && (a->ranking < num[0] || a->ranking >= num[1]))
	{
		a = a->ahead;
		ahead++;
	}
	if (a->ranking == rank)
		return (0);
	if (behind > ahead)
		return (-ahead - 1);
	return (behind + 1);
}

void	less_moves(t_pile *pile_a, int *num)
{
	int	i;

	if (pile_a->amount == 0)
		return ;
	if (pile_a->first->ranking >= num[0] && pile_a->first->ranking < num[1])
		return ;
	i = ft_choosing_direction(pile_a->first, num);
	if (i == 0)
		return ;
	if (i < 0)
	{
		while (i < 0)
		{
			i++;
			ft_rra(pile_a);
		}
		return ;
	}
	while (i > 0)
	{
		i--;
		ft_ra(pile_a);
	}
}
