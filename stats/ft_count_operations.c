/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_operations.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:38:10 by kmota             #+#    #+#             */
/*   Updated: 2026/12/03 15:38:11 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_count_operations(t_stats *stats, char *operation)
{
	if (!stats || !operation)
		return ;
	stats->total++;
	if (ft_strcmp(operation, "sa") == 0)
		stats->sa++;
	else if (ft_strcmp(operation, "sb") == 0)
		stats->sb++;
	else if (ft_strcmp(operation, "ss") == 0)
		stats->ss++;
	else if (ft_strcmp(operation, "pa") == 0)
		stats->pa++;
	else if (ft_strcmp(operation, "pb") == 0)
		stats->pb++;
	else if (ft_strcmp(operation, "ra") == 0)
		stats->ra++;
	else if (ft_strcmp(operation, "rb") == 0)
		stats->rb++;
	else if (ft_strcmp(operation, "rr") == 0)
		stats->rr++;
	else if (ft_strcmp(operation, "rra") == 0)
		stats->rra++;
	else if (ft_strcmp(operation, "rrb") == 0)
		stats->rrb++;
	else if (ft_strcmp(operation, "rrr") == 0)
		stats->rrr++;
}
