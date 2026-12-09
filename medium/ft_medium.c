/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:57:51 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/09 09:05:26 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_chuncks_first(t_pile *pile_a, int *num, t_pile *pile_b)
{
	if (!pile_a || !pile_b)
		return (1);
	while (num[0] < num[1])
	{
		less_moves(pile_a, num[0]);
		ft_pb(pile_a, pile_b);
		num[0] += 1;
	}
	ft_simple_sort_b(pile_b, pile_a);
	return (0);
}

int	ft_medium(t_pile *pile_a, t_pile *pile_b)
{
	int	i;
	int	k;
	int	num[2];
	int	check;

	if (!pile_a)
		return (1);
	ft_ranking(pile_a->first);
	i = ft_count_list(pile_a->first);
	k = ft_square_root(i);
	num[0] = 0;
	num[1] = k;
	while (num[0] < i)
	{
		check = ft_chuncks_first(pile_a, num, pile_b);
		if (check)
			return (1);
		num[0] = num[1];
		num[1] += k;
		if (num[1] > i)
			num[1] = i;
	}
	while (pile_a->first->ranking != 0)
		ft_ra(pile_a);
	return (0);
}

// int	main(int argc, char **argv)
// {
// 	t_numbers	*a;
// 	t_stats		*stats = ft_start_stats();
// 	t_pile		*pile_a;
	
// 	if (argc < 2)
// 		return (1);
// 	a = ft_create_list(argv + 1);
// 	pile_a = ft_create_pile(a, ft_count_list(a), stats);
// 	ft_medium(pile_a);
// 	return (argc);
// }
