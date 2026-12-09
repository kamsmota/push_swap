/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_strderr.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 16:14:00 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/09 09:24:57 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/* #include <stdio.h> */

int	ft_printf_strderr(const char *str, ...)
{
	int		i;
	int		count;
	va_list	args;

	if (!str)
		return (-1);
	va_start (args, str);
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] != '%')
		{
			write (2, &str[i], 1);
			count++;
		}
		else if (str[i + 1])
			count += ft_choice_strderr(str[++i], &args);
		i++;
	}
	va_end(args);
	return (count);
}
