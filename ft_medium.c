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

void	ft_medium(t_numbers *a)
{
	t_numbers	b;
	int			i;
	int			num;

	num = 1;
	b = malloc(sizeof(t_numbers) * 10);
	if (!b)
		return ;
	i = ft_count_list(a);
	ft_ranking(&a);
	while (i > 0)
	{
		
	}
}
