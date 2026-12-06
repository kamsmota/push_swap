/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:37:50 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/06 17:29:21 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_square_root(int n)
{
	int	i;

	i = 1;
	while (i * i < n)
		i++;
	if (i * i == n)
		return (i);
	return (i - 1);
}

t_numbers	*ft_create_b(int k, t_numbers **a_list)
{
	t_numbers	*b;
	t_numbers	*a;

	a = *a_list;
	b = malloc(sizeof(t_numbers) * k);
	if (!b)
	{
		free (a);
		return (NULL);
	}
	return (b);
}
