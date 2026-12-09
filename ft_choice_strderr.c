/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_choice_strderr.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:20:18 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/09 09:26:14 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_choice_strderr(char c, va_list *ap)
{
	if (c == 'c')
		return (ft_printc_strderr(va_arg(*ap, int)));
	else if (c == 's')
		return (ft_printstr_strderr(va_arg(*ap, char *)));
	else if (c == 'd' || c == 'i')
		return (ft_printnbr_strderr(va_arg(*ap, int)));
	else if (c == 'u')
		return (ft_printnbr_strderr(va_arg(*ap, unsigned int)));
	else if (c == '%')
		return (ft_printc_strderr('%'));
	else if (c == 'x')
		return (ft_conversion_strderr(va_arg(*ap, unsigned int), 16,
				"0123456789abcdef"));
	else if (c == 'X')
		return (ft_conversion_strderr(va_arg(*ap, unsigned int), 16,
				"0123456789ABCDEF"));
	else if (c == 'p')
		return (ft_printp_strderr((va_arg(*ap, void *))));
	else if (c == 'f')
		return (ft_printdouble_strderr((va_arg(*ap, double))));
	write (1, "%", 1);
	write (1, &c, 1);
	return (2);
}
