/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:51:09 by kmota             #+#    #+#             */
/*   Updated: 2026/12/08 16:51:09 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// int	main(int argc, char **argv)
// {
// 	t_numbers	*list;
// 	t_pile	*a;
// 	t_pile	*b;
// 	t_stats	*stats;
// 	double	disorder;
// 	int		flag;
// 	int		bench;
// 	int	start;
// 	int	bench_flag;

// 	if (argc == 1)
// 		return (0);
// 	if (ft_check_argv(argc, argv, &flag, &bench, &start))
// 		return (ft_error());
// 	list = ft_create_list(argv + start);
// 	if (!list)
// 		return (ft_error());
// 	stats = ft_start_stats();
// 	if (!stats)
// 		return (ft_error(), ft_free_list(list), 1);
// 	a = ft_create_pile(list, ft_count_list(list), stats);
// 	b = ft_create_pile(NULL, 0, stats);
// 	if (!a || !b)
// 		return (ft_error());
// 	disorder = ft_disorder(a->first);
// 	ft_choose_alg(a, b, flag, disorder);
// 	if (bench)
// 	{
// 		bench_flag = 5;
// 		if (flag >= 1 && flag <= 3)
// 			bench_flag = flag + 5;
// 		ft_bench_all(bench_flag, stats, disorder);
// 	}
// 	free(a);
// 	free(b);
// 	free(list);
// 	return (0);
// }
