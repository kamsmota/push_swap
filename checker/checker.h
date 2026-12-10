/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:03:42 by kmota             #+#    #+#             */
/*   Updated: 2026/12/10 17:30:53 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 1
# endif

# include <unistd.h>
# include <stdlib.h>
# include "libft/libft.h"
# include "libft/ft_printf/ft_printf.h"
# include "push_swap.h"

typedef struct s_numbers
{
	int					value;
	int					ranking;
	struct s_numbers	*ahead;
	struct s_numbers	*behind;
}	t_numbers;

typedef struct s_pile
{
	t_numbers	*first;
	int			amount;
	char		*stats;
}	t_pile;

int	ft_checker(int argc, char **argv);
t_pile	*checker_ft_create_pile(t_numbers *min, int k, char *stats);
#endif