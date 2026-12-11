/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_countdigits_strderr.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 18:48:25 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/11 17:26:48 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_countdigits_strderr(unsigned long n, unsigned long nbr)
{
	int	count;

	count = 1;
	while (n >= nbr)
	{
		n /= nbr;
		count++;
	}
	return (count);
}
