/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_checker.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:03:19 by kmota             #+#    #+#             */
/*   Updated: 2026/12/11 12:53:01 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	ft_free_piles(t_pile *a, t_pile *b)
{
	if (a)
	{
		ft_free_list(a->first);
		free(a);
	}
	if (b)
	{
		ft_free_list(b->first);
		free(b);
	}
}

static int	ft_check_result(t_pile *a, t_pile *b)
{
	if (b->amount == 0 && ft_disorder(a->first) == 0)
		return (1);
	return (0);
}

int	ft_checker_error(t_pile *a, t_pile *b, t_numbers *list)
{
	if (!a)
		ft_free_list(list);
	ft_free_piles(a, b);
	return (ft_error());
}

int	ft_checker(int argc, char **argv)
{
	t_numbers	*list;
	t_pile		*a;
	t_pile		*b;

	if (argc < 2)
		return (0);
	list = ft_create_list(argv + 1);
	if (!list)
		return (ft_error());
	a = ft_create_pile(list, ft_count_list(list), NULL);
	b = ft_create_pile(NULL, 0, NULL);
	if (!a || !b)
		return (ft_checker_error(a, b, list));
	if (ft_read_commands(a, b))
		return (ft_checker_error(a, b, list));
	if (ft_check_result(a, b))
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	ft_free_piles(a, b);
	return (0);
}

int	main(int argc, char **argv)
{
	return (ft_checker(argc, argv));
}
