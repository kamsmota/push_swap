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
# include "libft/libft.h"
# include "libft/ft_printf/ft_printf.h"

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

void		ft_listjoin(t_numbers **a, int value);
int			ft_check_duplicate(t_numbers *a);
double		ft_disorder(t_numbers *a);
int			ft_error(void);
void		ft_free_list(t_numbers *a);
t_numbers	*ft_start_list(int value);
t_numbers	*ft_create_list(char **argv);
int			ft_count_list(t_numbers *list);
void		ft_ranking(t_numbers *tmp);
int			ft_strcmp(char *str, char *cmp);
void		ft_bench(t_stats *stats);
void		ft_count_operations(t_stats *stats, char *operation);
void		ft_swap(t_pile *pile);
void		ft_sa(t_pile *a);
void		ft_sb(t_pile *b);
void		ft_ss(t_pile *a, t_pile *b);
void		ft_push(t_pile *origin, t_pile *dest);
void		ft_pa(t_pile *b, t_pile *a);
void		ft_pb(t_pile *a, t_pile *b);
void		ft_rotate(t_pile *pile);
void		ft_ra(t_pile *a);
void		ft_rb(t_pile *b);
void		ft_rr(t_pile *a, t_pile *b);
void		ft_reverse_rotate(t_pile *pile);
void		ft_rra(t_pile *a);
void		ft_rrb(t_pile *b);
void		ft_rrr(t_pile *a, t_pile *b);
t_numbers	*ft_find_min(t_pile *pile);
int			ft_find_position(t_pile *pile, t_numbers *node);
void		ft_move_top(t_pile *pile, int position);
int			ft_simple_sort(t_pile *a, t_pile *b);
int			ft_simple_sort_b(t_pile *b, t_pile *a);
int			ft_max_bits(int size);
int			ft_check_bit(int ranking, int bit);
int			ft_radix_sort(t_pile *a, t_pile *b);
int			ft_stonum(char *str);
int			ft_isvalidnum(char *str);
int			ft_error(void);
t_pile		*ft_create_pile(t_numbers *min, int k, t_stats *stats);
t_numbers	*ft_min(t_numbers **list, int min);
int			ft_chuncks_first(t_numbers *a, t_stats *stats, int *num);
int			ft_square_root(int n);
t_stats		*ft_start_stats(void);
void		ft_medium(t_numbers *a, t_stats *stats);
void		less_moves(t_pile *pile_a, int num, t_numbers *a);
int			ft_flag(char *str);

#endif