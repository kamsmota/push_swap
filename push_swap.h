/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 09:49:46 by mafvicen          #+#    #+#             */
/*   Updated: 2026/11/25 18:12:19 by mafvicen         ###   ########.fr       */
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
int		ft_swap(int *a1, int *a2);
int		ft_push(int *a1, int *b1);
int		ft_rotate(int *a, int n);
int		ft_reverse_rotate(int *a, int n);
int		*ft_arrayjoin(int *a, int n, int i);
int		ft_stonum(char *str);
int		ft_isvalidnum(char *str);
int		ft_strcmp(char *str, char *cmp);
int		ft_flag(char *str);
int		*ft_create_array(char **argv);
double	ft_disorder(int *a, int n);
int		ft_error(void);
int		main(int argc, char **argv);

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

#endif