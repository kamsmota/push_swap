/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:57:51 by mafvicen          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2026/12/03 19:43:25 by mafvicen         ###   ########.fr       */
=======
/*   Updated: 2026/12/03 19:46:17 by kmota            ###   ########.fr       */
>>>>>>> 6e89034 (medium/ft_medium.c)
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* void	ft_chuncks(t_numbers **a_list, t_pile *stats, int *num)
{
	t_numbers	*a;
	t_numbers	*b;
	t_pile		*pile_a;
	t_pile		*pile_b;
	int			i;

	a = *a_list;
	b = malloc(sizeof(t_numbers) * (num[1] - num[0] + 1));
	if (!b)
	{
		free (a);
		return ;
	}
	i = a->ranking;
	pile_a = ft_create_pile(&a, ft_count_list(a), stats);
	while (a->ahead->ranking != i)
	{
		if (a->ranking >= num[0] && a->ranking <= num[1])
			ft_pb(a, b);
		a = a->ahead;
	}
	if (a->ranking >= num[0] && a->ranking <= num[1])
		ft_pb(a, b);
}

// void	ft_medium(t_numbers *a)
// {
// 	t_numbers	*b;
// 	int			i;
// 	int			k;
// 	int			*num;

<<<<<<< HEAD
	num = 1;
	i = ft_count_list(a);
	k = ft_square_root(i);
	num = malloc(sizeof(int) * 2);
	if (!num)
		return ;
		num[0] = 0;
		num[1] = k - 1;
	b = malloc(sizeof(t_numbers) * k);
	if (!b)
		return ;
	free (num);
	free (b);
	ft_ranking(&a);
}
 */
/* #include <stdio.h>
=======
// 	num = 1;
// 	i = ft_count_list(a);
// 	k = ft_square_root(i);
// 	num = malloc(sizeof(int) * 2);
// 	if (!num)
// 		return ;
// 		num[0] = 0;
// 		num[1] = k - 1;
// 	b = malloc(sizeof(t_numbers) * k);
// 	if (!b)
// 		return ;
// 	free (num);
// 	free (b);
// 	ft_ranking(&a);
// }

// /* #include <stdio.h>
>>>>>>> 6e89034 (medium/ft_medium.c)

// int	main(int argc, char **argv)
// {
// 	t_numbers	*a;
// 	t_stats		*stats;
// 	t_pile		*pile;
// 	int			n;

// 	if (argc < 2)
// 		return (1);
// 	stats = malloc(sizeof(t_stats));
// 	if (!stats)
// 		return (1);
// 	stats->total = 0;
// 	stats->sa = 0;
// 	stats->sb = 0;
// 	stats->ss = 0;
// 	stats->pa = 0;
// 	stats->pb = 0;
// 	stats->ra = 0;
// 	stats->rb = 0;
// 	stats->rr = 0;
// 	stats->rra = 0;
// 	stats->rrb = 0;
// 	stats->rrr = 0;
// 	a = ft_create_list(argv + 1);
// 	n = ft_count_list(a);
// 	pile = ft_create_pile(&a, n, stats);
// 	printf("first: %d; amount: %d; total: %d", pile->first->value, pile->amount, pile->stats->total);
// 	free(a);
// 	free(pile);
// 	return (argc);
// } */
