/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_pile.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:23:31 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/06 17:32:44 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stats	*ft_start_stats(void)
{
	t_stats	*stats;

	stats = malloc(sizeof(t_stats));
	if (!stats)
		return (NULL);
	stats->total = 0;
	stats->sa = 0;
	stats->sb = 0;
	stats->ss = 0;
	stats->pa = 0;
	stats->pb = 0;
	stats->ra = 0;
	stats->rb = 0;
	stats->rr = 0;
	stats->rra = 0;
	stats->rrb = 0;
	stats->rrr = 0;
	return (stats);
}

t_numbers	*ft_min(t_numbers **list, int min)
{
	t_numbers	*a;
	int			rank;

	if (!list || !*list)
		return (NULL);
	a = *list;
	ft_ranking(&a);
	rank = a->ranking;
	if (a->ranking == min)
		return (a);
	a = a->ahead;
	while (a->ranking != min && a->ranking != rank)
	{
		if (a->ranking < min)
			min = a->ranking;
		a = a->ahead;
	}
	if (a->ranking != min)
		return (NULL);
	return (a);
}

t_pile	*ft_create_pile(t_numbers *min, int k, t_stats *stats)
{
	t_pile	*ap;

	if (min == NULL)
		return (NULL);
	ap = malloc(sizeof(t_pile));
	if (!ap)
		return (NULL);
	ap->amount = k;
	ap->first = min;
	ap->stats = stats;
	return (ap);
}

/* int	main(int argc, char **argv)
{
	t_numbers	*a;
	t_pile	*ap;

	if (argc < 2)
		return (0);
	a = ft_create_list(argv + 1);
	ap = ft_create_pile(ft_min(&a, 0), ft_count_list(a), ft_start_stats());
	ft_printf("Ranking: %d\tValue: %d\tAmount: %d\n", ap->first->ranking,
		ap->first->value, ap->amount);
	free(a);
	return (argc);
} */