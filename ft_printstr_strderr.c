/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printstr_strderr.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 18:16:33 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/11 17:27:35 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_printstr_strderr(char *str)
{
	int	i;

	i = 0;
	if (!str)
	{
		write (2, "(null)", 6);
		return (6);
	}
	while (str[i])
		write (2, &str[i++], 1);
	return (i);
}
