/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printdouble_strderr.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:48 by kmota             #+#    #+#             */
/*   Updated: 2026/12/09 09:32:55 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_printdouble_strderr(double dis)
{
	int	n;

	if (dis == 1)
		ft_printc_strderr('1');
	n = (dis * 10000);
	ft_printstr_strderr("0.");
	ft_printnbr_strderr(n / 100);
	return (2 + (n / 100));
}
