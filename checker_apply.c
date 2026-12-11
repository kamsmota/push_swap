/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_apply.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:26:38 by kmota             #+#    #+#             */
/*   Updated: 2026/12/11 17:26:40 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	ft_apply_instruction(char *line, t_pile *a, t_pile *b)
{
	if (ft_strcmp(line, "sa") == 0)
		ft_swap(a);
	else if (ft_strcmp(line, "sb") == 0)
		ft_swap(b);
	else if (ft_strcmp(line, "ss") == 0)
		return (ft_apply_ss(a, b));
	else if (ft_strcmp(line, "pa") == 0)
		ft_push(b, a);
	else if (ft_strcmp(line, "pb") == 0)
		ft_push(a, b);
	else if (ft_strcmp(line, "ra") == 0)
		ft_rotate(a);
	else if (ft_strcmp(line, "rb") == 0)
		ft_rotate(b);
	else if (ft_strcmp(line, "rr") == 0)
		return (ft_apply_rr(a, b));
	else if (ft_strcmp(line, "rra") == 0)
		ft_reverse_rotate(a);
	else if (ft_strcmp(line, "rrb") == 0)
		ft_reverse_rotate(b);
	else if (ft_strcmp(line, "rrr") == 0)
		return (ft_apply_rrr(a, b));
	else
		return (1);
	return (0);
}

int	ft_apply_ss(t_pile *a, t_pile *b)
{
	ft_swap(a);
	ft_swap(b);
	return (0);
}

int	ft_apply_rr(t_pile *a, t_pile *b)
{
	ft_rotate(a);
	ft_rotate(b);
	return (0);
}

int	ft_apply_rrr(t_pile *a, t_pile *b)
{
	ft_reverse_rotate(a);
	ft_reverse_rotate(b);
	return (0);
}
