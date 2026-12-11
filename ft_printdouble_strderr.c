/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printdouble_strderr.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:27:41 by kmota             #+#    #+#             */
/*   Updated: 2026/12/11 17:27:43 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_printdouble_strderr(double dis)
{
	int	n;

	n = (int)(dis * 1000 + 0.5);
	ft_printnbr_strderr(n / 1000);
	ft_printc_strderr('.');
	ft_printnbr_strderr((n % 1000) / 100);
	ft_printnbr_strderr((n % 100) / 10);
	ft_printnbr_strderr(n % 10);
	return (5);
}
