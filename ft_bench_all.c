/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench_all.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:42:05 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/11 16:42:05 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	ft_printf_strderr("disorder : %f\n", disorder);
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
