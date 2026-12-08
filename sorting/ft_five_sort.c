/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_five_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:57:16 by kmota             #+#    #+#             */
/*   Updated: 2026/12/08 13:59:25 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_two_sort(t_pile *a)
{
	if (!a || a->amount < 2)
		return ;
	ft_ra(a);
}

void	ft_three_sort(t_pile *a, t_pile *b)
{
	t_numbers	*min;
	int			position;
	
	if (!a || a->amount < 2)
		return ;
	ft_simple_sort(a, b);
}

void	ft_five_sort(t_pile *a, t_pile *b)
{
	if (!a || !b || a->amount < 2 || ft_disorder(a->first) == 0)
		return ;
	if (a->amount == 2)
		ft_two_sort(a);
	if (a->amount == 3)
		ft_three_sort(a, b);
}
// completar

// int main(int argc, char **argv)
// {
// 	t_pile	*a;
// 	t_pile	b;
// 	t_stats	*stats = ft_start_stats();
	
// 	if (argc < 2)
// 		return ;
// 	a = ft_create_list(argv + 1);
// 	b = (t_pile){0};
// 	ft_five_sort(a, &b);
// 	return(argc);
// }
