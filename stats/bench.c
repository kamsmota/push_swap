/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:05:28 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 17:37:52 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_print_stats_fd(char *op, int count)
{
	ft_putstr_fd(op, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(count, 2);
	ft_putstr_fd("\n", 2);
}

void	ft_bench(t_stats *stats)
{
	ft_print_stats_fd("Total", stats->total);
	ft_print_stats_fd("sa", stats->sa);
	ft_print_stats_fd("sb", stats->sb);
	ft_print_stats_fd("ss", stats->ss);
	ft_print_stats_fd("pa", stats->pa);
	ft_print_stats_fd("pb", stats->pb);
	ft_print_stats_fd("ra", stats->ra);
	ft_print_stats_fd("rb", stats->rb);
	ft_print_stats_fd("rr", stats->rr);
	ft_print_stats_fd("rra", stats->rra);
	ft_print_stats_fd("rrb", stats->rrb);
	ft_print_stats_fd("rrr", stats->rrr);
}
