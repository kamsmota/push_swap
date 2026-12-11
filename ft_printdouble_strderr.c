/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printdouble_strderr.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:48 by kmota             #+#    #+#             */
/*   Updated: 2026/12/11 11:41:50 by kams             ###   ########.fr       */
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
