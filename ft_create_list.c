/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_array.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:45:07 by mafvicen          #+#    #+#             */
/*   Updated: 2026/11/27 20:16:23 by kmota            ###   ########.fr       */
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
	int			i;

	i = 0;
	new = ft_start_list(value);
	if (!new)
	{
		free(*a);
		return ;
	}
	if (!*a)
	{
		*a = new;
		return ;
	}
	last = *a;
	while (last->ahead)
	{
		last = last->ahead;
		i++;
	}
	last->ahead = new;
	new->behind = last;
	new->ranking = 1 + i;
}

void	ft_free_list(t_numbers **a)
{
	t_numbers	*temp;

	while (*a && (*a)->ahead)
	{
		temp = (*a)->ahead;
		free(*a);
		*a = temp;
	}
	free(*a);
}

int	ft_check_duplicate(t_numbers *a)
{
	t_numbers	*b;

	if(!a)
		return (1);
	while (a && a->ahead)
	{
		b = a->ahead;
		while (b)
		{
			if (a->value == b->value)
				return (1);
			b = b->ahead;
		}
		a = a->ahead;
	}
	return (0);
}
t_numbers	*ft_create_list(char **argv)
{
	int		i;
	t_numbers	*a;

	a = NULL;
	i = 0;
	while (argv[i])
	{
		if (ft_isvalidnum(argv[i]))
		{
			ft_free_list(&a);
			return (NULL);
		}
		ft_listjoin(&a, ft_stonum(argv[i]));
		i++;
	}
	if (ft_check_duplicate(a))
	{
		ft_free_list(&a);
		return (NULL);
	}
	return (a);
}

/*
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_numbers	*a;

	a = ft_create_list(argv + 1);
	while (a)
	{
		printf("number:%d ranking:%d\n", a->value, a->ranking);
		a = a->ahead;
	}
	free(a);
	return (argc);
}
*/
