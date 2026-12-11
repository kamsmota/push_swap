/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_list.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:45:07 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/11 11:26:01 by kams             ###   ########.fr       */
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

int	ft_listjoin(t_numbers **a, int value)
{
	t_numbers	*new;
	t_numbers	*last;

	new = ft_start_list(value);
	if (!new)
		return (1);
	if (!*a)
	{
		new->ahead = new;
		new->behind = new;
		*a = new;
		return (0);
	}
	last = (*a)->ahead;
	new->ranking = last->ranking + 1;
	new->ahead = last;
	new->behind = *a;
	last->behind = new;
	(*a)->ahead = new;
	return (0);
}

void	ft_free_list(t_numbers *a)
{
	t_numbers	*temp;
	t_numbers	*first;

	if (!a)
		return ;
	first = a;
	a = a->ahead;
	while (a != first)
	{
		temp = a->ahead;
		free(a);
		a = temp;
	}
	free(first);
}

int	ft_check_duplicate(t_numbers *a)
{
	t_numbers	*b;
	t_numbers	*first;

	if (!a)
		return (1);
	first = a;
	while (a->behind != first)
	{
		b = a->behind;
		while (b != first)
		{
			if (a->value == b->value)
				return (1);
			b = b->behind;
		}
		a = a->behind;
	}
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
		if (ft_str(argv[i], &a))
		{
			ft_free_list(a);
			return (NULL);
		}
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
// 	if (!a)
// 		return (ft_error());
// 	i = a->value;
// 	printf("number:%d ranking:%d\n", a->value, a->ranking);
// 	a = a->behind;
// 	while (a->value != i)
// 	{
// 		printf("number:%d ranking:%d\n", a->value, a->ranking);
// 		a = a->behind;
// 	}
// 	ft_free_list(a);
// 	return (argc);
// }
