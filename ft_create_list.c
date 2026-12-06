/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_list.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:45:07 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/06 20:37:27 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_numbers	*ft_start_list(int value)
{
	t_numbers	*new;

	new = malloc(sizeof(t_numbers));
	if (!new)
		return (NULL);
	new->value = value;
	new->ahead = NULL;
	new->behind = NULL;
	new->ranking = 0;
	return (new);
}

void	ft_listjoin(t_numbers **a, int value)
{
	t_numbers	*new;
	t_numbers	*last;

	new = ft_start_list(value);
	if (!new)
		return ;
	if (!*a)
	{
		new->ahead = new;
		new->behind = new;
		*a = new;
		return ;
	}
	last = (*a)->ahead;
	new->ranking = last->ranking + 1;
	new->ahead = last;
	new->behind = *a;
	last->behind = new;
	(*a)->ahead = new;
}

void	ft_free_list(t_numbers *a)
{
	t_numbers	*temp;
	int			rank;

	if (!a)
		return ;
	rank = a->ranking;
	a = a->ahead;
	while (a->ranking != rank)
	{
		temp = a->ahead;
		free(a);
		a = temp;
	}
	free(a);
}

int	ft_check_duplicate(t_numbers *a)
{
	t_numbers	*b;

	if (!a)
		return (1);
	a = a->ahead;
	while (a->ranking > 0)
	{
		b = a->ahead;
		while (b->ranking > 0)
		{
			if (a->value == b->value)
				return (1);
			b = b->ahead;
		}
		a = a->ahead;
	}
	b = a->ahead;
	if (a->value == b->value)
		return (1);
	return (0);
}

t_numbers	*ft_create_list(char **argv)
{
	int			i;
	t_numbers	*a;

	a = NULL;
	i = 0;
	while (argv[i])
	{
		if (ft_isvalidnum(argv[i]))
		{
			ft_free_list(a);
			return (NULL);
		}
		ft_listjoin(&a, ft_stonum(argv[i]));
		i++;
	}
	if (ft_check_duplicate(a))
	{
		ft_free_list(a);
		return (NULL);
	}
	return (a);
}

// #include <stdio.h>

// int	main(int argc, char **argv)
// {
// 	t_numbers	*a;
// 	int			i;

// 	a = ft_create_list(argv + 1);
// 	i = a->value;
// 	printf("number:%d ranking:%d\n", a->value, a->ranking);
// 	a = a->behind;
// 	while (a->value != i)
// 	{
// 		printf("number:%d ranking:%d\n", a->value, a->ranking);
// 		a = a->behind;
// 	}
// 	free(a);
// 	return (argc);
// }
