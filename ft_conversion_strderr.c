/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_conversion.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:37:04 by mafvicen          #+#    #+#             */
/*   Updated: 2026/11/17 13:37:04 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_conversion_strderr(unsigned long nbr, unsigned long i, const char *str)
{
	int		mod;
	char	c;

	if (nbr / i > 0)
		ft_conversion_strderr(nbr / i, i, str);
	mod = nbr % i;
	c = str[mod];
	write(2, &c, 1);
	return (ft_countdigits_strderr(nbr, i));
}

// int	main()
// {
// 	ft_conversion(1005, 0, "0123456789abcdef");
// 	put_char('\n');
// 	ft_conversion(1005, 1, "0123456789abcdef");
// }
