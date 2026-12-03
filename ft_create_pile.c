/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_pile.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:23:31 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/03 19:43:03 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stats	*ft_start_stats()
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
	return(stats);
}

t_pile	*ft_create_pile(t_numbers **list_a, int k, t_stats *stats)
{
	t_pile		*ap;
	t_numbers	*a;
	int			min;

	a = *list_a;
	ft_ranking(&a);
	ap = malloc(sizeof(t_pile));
	if (!ap)
		return (NULL);
	min = a->ranking;
	a = a->ahead;
	while (a->ranking != min)
	{
		if (a->ranking < min)
			min = a->ranking;
		a = a->ahead;
	}
	ap->amount = k;
	ap->first = a;
	ap->stats = stats;
	return (ap);
}

