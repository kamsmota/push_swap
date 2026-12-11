/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_choose_alg.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:50:52 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/10 14:50:52 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_with_flag(t_pile *pile_a, int flag, double disorder)
{
	t_pile	*pile_b;
	int		i;

	pile_b = ft_create_pile(NULL, 0, pile_a->stats);
	if (!pile_b)
	{
		free(pile_a);
		return (1);
	}
	if (flag == 1 || flag == 6)
		i = ft_simple_sort(pile_a, pile_b);
	else if (flag == 2 || flag == 7)
		i = ft_medium(pile_a, pile_b);
	else if (flag == 3 || flag == 8)
		i = ft_radix_sort(pile_a, pile_b);
	else
	{
		free(pile_b);
		return (ft_with_disorder(pile_a, disorder));
	}
	free(pile_a);
	free(pile_b);
	return (i);
}

int	ft_with_disorder(t_pile *pile_a, double disorder)
{
	t_pile	*pile_b;
	int		i;

	(void)disorder;
	if (!pile_a)
		return (1);
	pile_b = ft_create_pile(NULL, 0, pile_a->stats);
	if (!pile_b)
	{
		free(pile_a);
		return (1);
	}
	if (pile_a->amount <= 6)
		i = ft_simple_sort(pile_a, pile_b);
	else if (pile_a->amount <= 100)
		i = ft_medium(pile_a, pile_b);
	else
		i = ft_radix_sort(pile_a, pile_b);
	free(pile_a);
	free(pile_b);
	return (i);
}

static void	ft_run_bench(int flag, t_numbers *a, t_stats *stats,
		double disorder)
{
	if ((flag == 5 || flag == 9) && ft_count_list(a) <= 6)
		ft_bench_all(6, stats, disorder);
	else
		ft_bench_all(flag, stats, disorder);
}

int	ft_choose_alg(t_numbers *a, int flag, double disorder)
{
	int		i;
	t_pile	*pile_a;
	t_stats	*stats;

	i = 0;
	if (!a)
		return (1);
	stats = ft_start_stats();
	if (!stats)
		return (1);
	pile_a = ft_create_pile(a, ft_count_list(a), stats);
	if (!pile_a)
		return (free(stats), 1);
	if (flag > 0 && flag < 9)
		i = ft_with_flag(pile_a, flag, disorder);
	else if (disorder != 0)
		i = ft_with_disorder(pile_a, disorder);
	if (flag > 4 && !i)
		ft_run_bench(flag, a, stats, disorder);
	free(stats);
	return (i);
}

// int main(int ac, char **av)
// {
// 	t_numbers	*a = ft_create_list(av + 1);

// 	ft_choose_alg(a, 0, 0.2);
// 	ft_printf("\n");
// 	ft_choose_alg(a, 5, 0.2);
// 	ft_free_list(a);
// 	return (ac);
// }