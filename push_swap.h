/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 09:49:46 by mafvicen          #+#    #+#             */
/*   Updated: 2026/11/30 11:23:19 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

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
	int			count;
}	t_pile;

typedef struct s_operations
{
	char				*operation;
	int					count;
	struct s_operations	*next;
}	t_operations;

void			ft_listjoin(t_numbers **a, int value);
int				ft_check_duplicate(t_numbers *a);
int				ft_stonum(char *str);
int				ft_isvalidnum(char *str);
int				ft_strcmp(char *str, char *cmp);
int				ft_flag(char *str);
double			ft_disorder(t_numbers *a);
int				ft_error(void);
int				swap(t_pile *pile);
int				push(t_pile *origin, t_pile *dest);
int				rotate(t_pile *pile);
int				reverse_rotate(t_pile *pile);
void			ft_free_list(t_numbers **a);
t_numbers		*ft_start_list(int value);
t_numbers		*ft_create_list(char **argv);
t_operations	*ft_create_oplist2();
t_operations	*ft_create_oplist1();
void			ft_new_op(t_operations **lop, char *op);
void			ft_free_op(t_operations **a);

#endif