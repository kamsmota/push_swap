/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:52:44 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/14 13:49:46 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_nbr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			return (0);
		i++;
	}
	return (1);
}

static int	ft_nbr(char *str)
{
	int	i;

	i = 0;
	if (is_nbr(str))
		return (1);
	while (str[i])
	{
		if ((str[i] < '0' || str[i] > '9') && str[i] != ' ')
		{
			if (str[i] != '+' && str[i] != '-')
				return (1);
			else if (str[i + 1] == 0 || (str[i + 1] < '0' || str[i + 1] > '9'))
				return (1);
			else if (i > 0 && str[i - 1] != ' ')
				return (1);
		}
		i++;
	}
	return (0);
}

static void	ft_free_arr(char **arr)
{
	int	i;

	i = 0;
	if (!arr)
		return ;
	while (arr[i])
		i++;
	while (i > 0)
	{
		i--;
		free(arr[i]);
	}
	free (arr);
}

static int	ft_pass(char **arr, t_numbers **a)
{
	int		i;
	long	num;

	i = 0;
	while (arr[i])
	{
		if (ft_strlen(arr[i]) > 11)
			return (1);
		num = ft_atoi(arr[i]);
		if (num > INT_MAX || num < INT_MIN)
			return (1);
		if (ft_listjoin(a, (int)num))
			return (1);
		i++;
	}
	return (0);
}

int	ft_str(char *str, t_numbers **a)
{
	char	**arr;

	if (!str)
		return (1);
	if (ft_nbr(str))
		return (1);
	arr = ft_split((const char *)str, ' ');
	if (!arr)
		return (1);
	if (ft_pass(arr, a))
	{
		ft_free_arr(arr);
		return (1);
	}
	ft_free_arr(arr);
	return (0);
}

// int	main()
// {
// 	t_numbers	*a;
// 	int			i;