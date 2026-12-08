/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:37:50 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/08 15:49:26 by mafvicen         ###   ########.fr       */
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

static int	ft_choosing_direction(t_numbers *a, int num)
{
	int	rank;
	int	behind;
	int	ahead;

	rank = a->ranking;
	ahead = 0;
	behind = 0;
	a = a->behind;
	while (a->ranking != rank && a->ranking != num)
	{
		a = a->behind;
		behind++;
	}
	while (a->behind->ranking != rank)
		a = a->behind;
	while (a->ranking != rank && a->ranking != num)
	{
		a = a->ahead;
		ahead++;
	}
	if (a->ranking == rank)
		return (0);
	if (behind > ahead)
		return (1);
	return (-1);
}

void	less_moves(t_pile *pile_a, int num)
{
	int	i;

	i = ft_choosing_direction(pile_a->first, num);
	if (i == 0)
		return ;
	if (i == -1)
	{
		while (pile_a->first->ranking != num)
			ft_ra(pile_a);
		return ;
	}
	if (i == 1)
	{
		while (pile_a->first->ranking != num)
			ft_rra(pile_a);
		return ;
	}
}
