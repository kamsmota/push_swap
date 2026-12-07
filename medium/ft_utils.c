/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:37:50 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/06 20:35:59 by mafvicen         ###   ########.fr       */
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

void	less_moves(t_pile *pile_a, int num, t_numbers *a)
{
	int	amount;
	int	sum;
	int	rank;

	amount = pile_a->amount / 2;
	sum = 0;
	rank = a->ranking;
	while (a->ranking != num && a->behind->ranking != rank)
	{
		a = a->behind;
		sum++;
	}
	if (a->behind->ranking == rank)
		return ;
	a = pile_a->first;
	if (sum > amount)
	{
		while(pile_a->first->ranking != num)
			ft_rra(pile_a);
	}
	else
	{
		while(pile_a->first->ranking != num)
			ft_ra(pile_a);
	}
}
