/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:57:51 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/07 16:37:01 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_chuncks_first(t_numbers *a, t_stats *stats, int *num)
{
	t_pile		*pile_a;
	t_pile		*pile_b;

	pile_b = ft_create_pile(NULL, 0, stats);
	pile_a = ft_create_pile(a, ft_count_list(a), stats);
	while (num[0] < num[1])
	{
		less_moves(pile_a, num[0], a);
		ft_pb(pile_a, pile_b);
		num[0] += 1;
	}
	ft_simple_sort_b(pile_b, pile_a);
	return (1);
}

void	ft_medium(t_numbers *a, t_stats *stats)
{
	int			i;
	int			k;
	int			num[2];
	int			check;

	i = ft_count_list(a);
	k = ft_square_root(i);
	num[0] = 0;
	num[1] = k;
	while (num[0] < i)
	{
		if (num[1] > i)
			num[1] = i;
		check = ft_chuncks_first(a, stats, num);
		if (!check)
			return ;
		num[0] = num[1];
		num[1] += k;
	}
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
