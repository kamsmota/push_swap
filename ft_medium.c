/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:54:28 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/02 15:16:23 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_square_root(int n)
{
	int	i;

	i = 1;
	while (i * i < n)
		i++;
	if (i*i == n)
		return (i);
	return (i - 1);
}

static void	ft_chuncks(t_numbers **a_list, t_numbers **b_list, int k)
{
	t_numbers	*a;
	t_numbers	*b;

	a = *a_list;
	b = *b_list;

}

void	ft_medium(t_numbers *a)
{
	t_numbers	b;
	int			i;
	int			num;

	num = 1;
	i = ft_count_list(a);
	k = ft_square_root(i);
	b = malloc(sizeof(t_numbers) * k);
	if (!b)
		return ;
	
	ft_ranking(&a);
}
