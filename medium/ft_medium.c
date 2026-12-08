/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:57:51 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/08 14:09:25 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_chuncks_first(t_pile *pile_a, int *num)
{
	t_pile		*pile_b;

	pile_b = ft_create_pile(NULL, 0, pile_a->stats);
	if (!pile_a || !pile_b)
		return (1);
	while (num[0] < num[1])
	{
		less_moves(pile_a, num[0], pile_a->first);
		ft_pb(pile_a, pile_b);
		num[0] += 1;
	}
	ft_simple_sort_b(pile_b, pile_a);
	return (0);
}

int	ft_medium(t_pile *pile_a)
{
	int			i;
	int			k;
	int			num[2];
	int			check;

	if (!pile_a)
		return (1);
	i = ft_count_list(pile_a->first);
	k = ft_square_root(i);
	num[0] = 0;
	num[1] = k;
	while (num[0] < i)
	{
		if (num[1] > i)
			num[1] = i;
		check = ft_chuncks_first(pile_a, num);
		if (!check)
			return (1);
		num[0] = num[1];
		num[1] += k;
	}
	return (0);
}

int	main(int argc, char **argv)
{
	t_numbers	*a;
	t_stats		*stats = ft_start_stats();
	
	if (argc < 2)
		return (1);
	a = ft_create_list(argv + 1);
	ft_medium(a, stats);
	return (argc);
}
