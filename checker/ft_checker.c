/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_checker.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:03:19 by kmota             #+#    #+#             */
/*   Updated: 2026/12/10 15:56:02 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	ft_checker(int argc, char **argv)
{
	int	i;
	t_numbers	*list;
	t_pile *a;
	t_pile	*b;
	char		*stats;

	
	i = 1;
	list = ft_create_list(argv + i);
	if (!list)
		return (ft_error());
	
	a = checker_ft_create_pile(list, ft_count_list(list), stats);
	b = checker_ft_create_pile(NULL, 0, stats);
	
}