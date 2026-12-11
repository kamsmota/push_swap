/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:03:42 by kmota             #+#    #+#             */
/*   Updated: 2026/12/11 11:57:16 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "../push_swap.h"

int	ft_checker(int argc, char **argv);
int	ft_checker_error(t_pile *a, t_pile *b, t_numbers *list);
int	ft_read_commands(t_pile *a, t_pile *b);
int	ft_apply_instruction(char *line, t_pile *a, t_pile *b);
int	ft_apply_ss(t_pile *a, t_pile *b);
int	ft_apply_rr(t_pile *a, t_pile *b);
int	ft_apply_rrr(t_pile *a, t_pile *b);

#endif