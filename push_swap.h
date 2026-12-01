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

typedef struct s_node
{
	int				value;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

void	ft_printa(int *a, int n);
int		*ft_arrayjoin(int *a, int n, int i);
int		ft_stonum(char *str);
int		ft_isvalidnum(char *str);
int		ft_strcmp(char *str, char *cmp);
int		ft_flag(char *str);
int		*ft_create_array(char **argv);
double	ft_disorder(int *a, int n);
int		ft_error(void);
void	ft_swap(t_pile *pile);
void	ft_push(t_pile *origin, t_pile *dest);
void	ft_rotate(t_pile *pile);
void	ft_reverse_rotate(t_pile *pile);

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
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_operations;



#endif