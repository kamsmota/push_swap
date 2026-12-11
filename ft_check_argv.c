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

int	ft_check_argv(char **argv, int *flag, int *start)
{
	int	add;

	*flag = ft_flag(*argv);
	if (*flag == 0)
		return (0);
	*start += 1;
	argv++;
	add = ft_flag(*argv);
	if (*flag == 5)
	{
		add = ft_flag(*argv);
		if (add == 5)
			return (1);
		*flag += add;
	}
	else
	{
		if (add == 5)
			*flag += 5;
		else if (add > 0)
			return (1);
	}
	if (add != 0)
		*start += 1;
	return (0);
}
