/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:52:44 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/11 16:41:31 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_nbr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] < '0' || str[i] > '9') && str[i] != ' ')
		{
			if (str[i] != '+' && str[i] != '-')
				return (1);
			else if (str[i + 1] == 0 || (str[i + 1] < '0' && str[i + 1] > '9'))
				return (1);
			else if (str[i - 1] && str[i - 1] != ' ')
				return (1);
		}
		i++;
	}
	return (0);
}

static int	ft_pass(char **arr, t_numbers **a)
{
	int		i;
	long	num;

	i = 0;
	while (arr[i])
	{
		num = ft_atoi(arr[i]);
		if (num > INT_MAX || num < INT_MIN)
			return (1);
		ft_listjoin(a, (int)num);
		if (!a)
			return (1);
		i++;
	}
	return (0);
}

int	ft_str(char *str, t_numbers **a)
{
	char	**arr;
	int		i;

	i = 0;
	if (!str)
		return (1);
	if (ft_nbr(str))
		return (1);
	arr = ft_split((const char *)str, ' ');
	if (ft_pass(arr, a))
		return (1);
	while (arr[i])
		i++;
	while (i > 0)
	{
		i--;
		free(arr[i]);
	}
	free (arr);
	return (0);
}

// int	main()
// {
// 	t_numbers	*a;
// 	int			i;

// 	a = NULL;
// 	ft_str ("89 5 89 45", &a);
// 	i = a->value;
// 	a = a->behind;
// 	ft_printf("amount = %d\n", ft_count_list(a));
// 	ft_printf("number:%d ranking:%d\n", a->value, a->ranking);
// 	a = a->ahead;
// 	ft_printf("number:%d ranking:%d\n", a->value, a->ranking);
// 	a = a->ahead;
// 	ft_printf("number:%d ranking:%d\n", a->value, a->ranking);
// 	a = a->ahead;
// 	ft_printf("number:%d ranking:%d\n", a->value, a->ranking);
// 	a = a->ahead;
// 	free(a);
// 	return (0);
// }
