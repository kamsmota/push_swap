/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr_strderr.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:37:20 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/09 09:25:02 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_printnbr_strderr(long i)
{
	int	count;

	count = 0;
	if (i < 0)
	{
		count++;
		i *= -1;
		write (2, "-", 1);
	}
	return (count + ft_conversion_strderr(i, 10, "0123456789"));
}

/* int main()
{
	printf("%d", ft_printnbr(-30));
} */
