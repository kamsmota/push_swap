/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bench.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:25:39 by kmota             #+#    #+#             */
/*   Updated: 2026/12/10 15:54:25 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	checker_operations(char *stats, t_pile *a, t_pile *b)
{
	int	i;

	if (!stats)
		return ;
	i = 0;
	if (ft_strcmp(stats[i], "sa") == 0)
		ft_sa(a);
	else if (ft_strcmp(stats[i], "sb") == 0)
		ft_sb(b);
	else if (ft_strcmp(stats[i], "ss") == 0)
		ft_ss(a, b);
	else if (ft_strcmp(stats[i], "pa") == 0)
		ft_pa(b, a);
	else if (ft_strcmp(stats[i], "pb") == 0)
		ft_pb(a, b);
	else if (ft_strcmp(stats[i], "ra") == 0)
		ft_ra(a);
	else if (ft_strcmp(stats[i], "rb") == 0)
		ft_rb(b);
	else if (ft_strcmp(stats[i], "rr") == 0)
		ft_rr(a, b);
	else if (ft_strcmp(stats[i], "rra") == 0)
		ft_rra(a);
	else if (ft_strcmp(stats[i], "rrb") == 0)
		ft_rrb(b);
	else if (ft_strcmp(stats[i], "rrr") == 0)
		ft_rrr(a, b);
}