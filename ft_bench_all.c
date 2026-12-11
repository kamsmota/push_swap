/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench_all.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 11:12:14 by kams              #+#    #+#             */
/*   Updated: 2026/12/11 11:12:14 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_print_percent(double disorder)
{
	int	value;

	value = (int)(disorder * 10000 + 0.5);
	ft_printnbr_strderr(value / 100);
	ft_printc_strderr('.');
	ft_printc_strderr('0' + (value / 10) % 10);
	ft_printc_strderr('0' + value % 10);
	ft_printc_strderr('%');
}

char	*change_disorder(double disorder)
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
	if (!stats || flag < 0 || flag > 9)
		return (1);
	ft_printf_strderr("disorder : ");
	ft_print_percent(disorder);
	ft_printf_strderr("\n");
	flag -= 5;
	if (flag == 0 || flag == 4)
		ft_printf_strderr("strategy: Adaptive / %s\n",
			change_disorder(disorder));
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
