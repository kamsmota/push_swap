/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:57:51 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/10 11:03:37 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_chuncks_first(t_pile *pile_a, int *num, t_pile *pile_b)
{
	int	k;

	k = num[1] - num[0];
	if (!pile_a || !pile_b)
		return (1);
	while (k > 0 && pile_a->amount > 0)
	{
		less_moves(pile_a, num);
		ft_pb(pile_a, pile_b);
		k--;
	}
	return (0);
}

int	ft_push_a(t_pile *a, t_pile *b)
{
	t_numbers	*max;
	int			position;

	if (!b)
		return (1);
	while (b->amount > 0)
	{
		max = ft_find_max(b);
		position = ft_find_position(b, max);
		ft_move_top_b(b, position);
		ft_pa(b, a);
	}
	return (0);
}

int	ft_medium(t_pile *a, t_pile *b)
{
	int	square;
	int	division[2];
	int	k;

	if (!a || !b)
		return (1);
	if (a->amount < 2 || ft_disorder(a->first) == 0)
		return (0);
	square = ft_square_root(a->amount);
	division[0] = 0;
	division[1] = square;
	k = a->amount;
	while (division[0] < k)
	{
		if (division[1] > k)
			division[1] = k;
		if (ft_chuncks_first(a, division, b))
			return (1);
		division[0] = division[1];
		division[1] += square;
	}
	if (ft_push_a(a, b) || ft_disorder(a->first) != 0)
		return (1);
	return (0);
}

// int main(int ac, char **av)
// {
// 	t_numbers	*list_a = ft_create_list(av + 1);
// 	double		disorder = ft_disorder (list_a);
// 	t_stats		*stats = ft_start_stats();
// 	t_pile		*a = ft_create_pile(list_a, ft_count_list(list_a), stats);
// 	t_pile		*b = ft_create_pile(NULL, 0, stats);
// 	int	i = ft_medium(a, b);

// 	ft_printf("medium : %d\n", i);
// 	ft_bench_all (7, stats, disorder);
// 	free (a);
// 	free (b);
// 	ft_free_list (list_a);
// 	free (stats);
// 	return (ac);
// }
