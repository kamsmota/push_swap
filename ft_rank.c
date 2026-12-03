/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rank.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:47:08 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/02 14:21:46 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_count_list(t_numbers *list)
{
	while (list->ahead->ranking > 0)
		list = list->ahead;
	return (list->ranking);
}

static int	ft_count_rank(t_numbers *list, int n)
{
	int	rank;
	int	value;

	rank = 0;
	value = list->value;
	while (n > 0)
	{
		n--;
		list = list->ahead;
		if (value > list->value)
			rank++;
	}
	return (rank);
}

void	ft_ranking(t_numbers **list)
{
	int			i;
	t_numbers	*tmp;
	int			n;

	i = 0;
	tmp = *list;
	n = ft_count_list(tmp);
	while (i <= n)
	{
		i++;
		tmp->ranking = ft_count_rank(tmp, n);
		tmp = tmp->ahead;
	}
}

/* int	main(int argc, char **argv)
{
	t_numbers	*a;
	int			i;

	if (argc < 2)
		return (0);
	a = ft_create_list(argv + 1);
	while (a->ahead->ranking > 0)
	{
		ft_printf("number:%d ranking:%d\n", a->value, a->ranking);
		a = a->ahead;
	}
	ft_printf("number:%d ranking:%d\n", a->value, a->ranking);
	ft_ranking(&a);
	ft_printf("\n");
	i = a->ranking;
	a = a->ahead;
	while (a->ranking != i)
	{
		ft_printf("number:%d ranking:%d\n", a->value, a->ranking);
		a = a->ahead;
	}
	ft_printf("number:%d ranking:%d\n", a->value, a->ranking);
	free(a);
	return (argc);
} */
