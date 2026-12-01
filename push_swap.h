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

void		ft_listjoin(t_numbers **a, int value);
int			ft_check_duplicate(t_numbers *a);
int			ft_stonum(char *str);
int			ft_isvalidnum(char *str);
int			ft_strcmp(char *str, char *cmp);
int			ft_flag(char *str);
double		ft_disorder(t_numbers *a);
int			ft_error(void);
int			swap(t_pile *pile);
int			push(t_pile *origin, t_pile *dest);
int			rotate(t_pile *pile);
int			reverse_rotate(t_pile *pile);
void		ft_free_list(t_numbers **a);
t_numbers	*ft_start_list(int value);
t_numbers	*ft_create_list(char **argv);
void	ft_printa(int *a, int n);
int		*ft_arrayjoin(int *a, int n, int i);
int		ft_stonum(char *str);
int		ft_isvalidnum(char *str);
int		ft_strcmp(char *str, char *cmp);
int		ft_flag(char *str);
int		*ft_create_array(char **argv);
int		ft_error(void);


typedef struct s_numbers
{
	int					value;
	int					ranking;
	struct s_numbers	*ahead;
	struct s_numbers	*behind;
}	t_numbers;

typedef struct s_stats
{
	int	total;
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
}	t_stats;

typedef struct s_pile
{
	t_numbers	*first;
	int			amount;
	t_stats		*stats;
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
void	ft_swap(t_pile *pile);
void	ft_sa(t_pile *a);
void	ft_sb(t_pile *b);
void	ft_ss(t_pile *a, t_pile *b);
void	ft_push(t_pile *origin, t_pile *dest);
void	ft_pa(t_pile *b, t_pile *a);
void	ft_pb(t_pile *a, t_pile *b);
void	ft_rotate(t_pile *pile);
void	ft_ra(t_pile *a);
void	ft_rb(t_pile *b);
void	ft_rr(t_pile *a, t_pile *b);
void	ft_reverse_rotate(t_pile *pile);
void	ft_rra(t_pile *a);
void	ft_rrb(t_pile *b);
void	ft_rrr(t_pile *a, t_pile *b);

#endif