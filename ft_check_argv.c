/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_argv.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:55:03 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/02 14:55:04 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_flag(char *str)
{
	if (!str)
		return (0);
	if (ft_strcmp(str, "--simple") == 0)
		return (1);
	else if (ft_strcmp(str, "--medium") == 0)
		return (2);
	else if (ft_strcmp(str, "--complex") == 0)
		return (3);
	else if (ft_strcmp(str, "--adaptive") == 0)
		return (4);
	else if (ft_strcmp(str, "--bench") == 0)
		return (5);
	return (0);
}

static int	ft_set_flag(int next, int *flag, int *bench)
{
	if (next == 5)
	{
		if (*bench)
			return (1);
		*bench = 1;
	}
	else
	{
		if (*flag)
			return (1);
		*flag = next;
	}
	return (0);
}

int	ft_check_argv(int argc, char **argv, int *flag, int *start)
{
	int	bench;
	int	next;

	*flag = 0;
	*start = 0;
	bench = 0;
	while (*start < argc)
	{
		next = ft_flag(argv[*start]);
		if (!next)
			break ;
		if (ft_set_flag(next, flag, &bench))
			return (1);
		(*start)++;
	}
	if (*start == argc)
		return (1);
	if (bench)
		*flag += 5;
	return (0);
}
