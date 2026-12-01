/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:06:36 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 17:06:36 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include "push_swap.h"

//int	main(int argc, char **argv)
//{
//	t_pile	*a;
//	t_pile	*b;
//	t_stats	stats;

//	//a.stats = &stats;
//	//b.stats = &stats;
//}
/*
int	main(int argc, char **argv)
{
	int			i;
	t_numbers	*a;
	int			flag;

	if (argc < 2)
		return (0);
	a = NULL;
	i = 1;
	flag = ft_flag(argv[i]);
	if (argc == 2 && flag)
		return (ft_error());
	if (flag != 0)
		i++;
	if (ft_strcmp(argv[i], "--bench") == 0)
	{
		i++;
		flag += 5;
	}
	a = ft_create_list(argv + i);
	if (!a)
		return (ft_error());
	free(a);
	return (0);
}*/

//if flag > 4 then there is bench
