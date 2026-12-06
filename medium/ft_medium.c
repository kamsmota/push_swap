/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:57:51 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/06 17:30:35 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_chuncks_first(t_numbers **a_list, t_stats **stats, int *num)
{
	t_numbers	*a;
	t_numbers	*b;
	t_pile		*pile_a;
	t_pile		*pile_b;

	a = *a_list;
	b = ft_create_b(num[1] - num[0], a_list);
	if (!b)
		return (0);
	pile_b = ft_create_pile(ft_min(&b, num[0]), num[1] - num[0], *stats);
	while (num[0] < num[1])
	{
		pile_a = ft_create_pile(ft_min(&a, num[0]), ft_count_list(a), *stats);
		ft_pb(pile_a, pile_b);
		num[0]++;
		free(pile_a);
	}
	ft_simple_sort(pile_b, pile_a);
	ft_free_list(&b);
	free(pile_b);
	return (1);
}

static void	ft_free_a_stats_error(t_numbers **a, t_stats **stats, int **num)
{
	t_stats		*s;
	int			*n;

	n = *num;
	s = *stats;
	ft_free_list(a);
	free(s);
	free(n);
	ft_error();
}

static void	ft_free_a_stats(t_numbers **a, t_stats **stats, int **num)
{
	t_stats		*s;
	int			*n;

	n = *num;
	s = *stats;
	ft_free_list(a);
	free(s);
	free(n);
}

void	ft_medium(t_numbers *a, t_stats **stats)
{
	int			i;
	int			k;
	int			*num;
	int			check;

	i = ft_count_list(a);
	k = ft_square_root(i);
	num = malloc(sizeof(int) * 2);
	if (!num)
	{
		ft_error();
		return ;
	}
	num[0] = 0;
	num[1] = k;
	while (num[0] < i)
	{
		if (num[1] > i)
			num[1] = i;
		check = ft_chuncks_first(&a, stats, num);
		if (!check)
		{
			ft_free_a_stats_error(&a, stats, &num);
			return ;
		}
		num[0] = num[1];
		num[1] += k;
	}
	ft_free_a_stats(&a, stats, &num);
}
/* 
int	main(int argc, char **argv)
{
	t_numbers	*a;
	t_stats		*stats = ft_start_stats();
	
	if (argc < 2)
		return (1);
	a = ft_create_list(argv + 1);
	ft_medium(a, &stats);
	free(a);
	free(stats);
	return (argc);
} */
