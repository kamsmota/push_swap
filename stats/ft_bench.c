/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:38:02 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/10 12:57:11 by kmota            ###   ########.fr       */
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

static char	*change_disorder(double disorder)
{
	if (disorder < 0.2)
		return ("n2");
	else if (disorder < 0.5)
		return ("n√n");
	else
		return ("n log n");
}

int	ft_bench_all(int flag, t_stats *stats, double disorder)
{
	if (!stats)
		return (1);
	ft_printf_strderr("disorder : %f\n", disorder);
	if (flag == 0 || flag == 4)
		ft_printf_strderr("strategy: Adaptive / %s\n", change_disorder(disorder));
	else if (flag == 3)
		ft_printf_strderr("strategy: Complex / n log n\n");
	else if (flag == 2)
		ft_printf_strderr("strategy: Medium / n√n\n");
	else
		ft_printf_strderr("strategy: Simple / n2\n");
	ft_bench(stats);
	return (0);
}

// int	main()
// {
// 	t_stats		*stats;

// 	stats = ft_start_stats();
// 	if (!stats)
// 		return (ft_error());
// 	ft_bench_all(5, stats, 0.56);
// 	return (0);
// }