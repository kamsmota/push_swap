/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:52:44 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/11 14:12:01 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_get_sign(char *str, int *i)
{
	int	sign;

	sign = 1;
	if (str[*i] == '-' || str[*i] == '+')
	{
		if (str[*i] == '-')
			sign = -1;
		(*i)++;
	}
	return (sign);
}

static int	ft_parse_int(char *str, int *result)
{
	long	n;
	long	limit;
	int		sign;
	int		i;

	i = 0;
	n = 0;
	sign = ft_get_sign(str, &i);
	if (!str[i])
		return (1);
	limit = (long)INT_MAX + (sign == -1);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (1);
		if (n > (limit - (str[i] - '0')) / 10)
			return (1);
		n = n * 10 + str[i++] - '0';
	}
	*result = (int)(n * sign);
	return (0);
}

static int	ft_pass(char **arr, t_numbers **a)
{
	int	i;
	int	n;

	i = 0;
	while (arr[i])
	{
		if (ft_parse_int(arr[i], &n))
			return (1);
		if (ft_listjoin(a, n))
			return (1);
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
		free(arr[i++]);
	free(arr);
}

int	ft_str(char *str, t_numbers **a)
{
	char	**arr;
	int		error;

	if (!str)
		return (1);
	arr = ft_split(str, ' ');
	if (!arr)
		return (1);
	error = ft_pass(arr, a);
	ft_free_arr(arr);
	return (error);
}

// int	main()
// {
// 	t_numbers	*a;
// 	int			i;