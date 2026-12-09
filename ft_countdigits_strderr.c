/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_countdigits_strderr.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 18:48:25 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/09 09:27:16 by marvin           ###   ########.fr       */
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
