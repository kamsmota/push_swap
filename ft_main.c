/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:06:36 by kams              #+#    #+#             */
/*   Updated: 2026/12/01 17:06:36 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//Sem argumentos (argc < 2): termina sem imprimir nada, com saída normal.
//Ler as flags. O subject tem --simple, --medium, --complex, --adaptive e --bench. Decida como guardar a estratégia escolhida e se o bench está ligado. O ft_flag do Mafs já classifica algumas; confirme o que ele devolve e se cobre --medium.
//Montar a lista. Chame o ft_create_list com os argumentos que sobram depois das flags. Se vier NULL, é erro: Error\n em stderr e saída diferente de zero.
//Preencher o amount. Quem conta os nós? Como a lista do Mafs é circular, o ft_pile_size comentado (que anda até NULL) não serve mais, nem o ft_close_list.
//Ranking. Só depois do amount, porque o seu ft_assign_numbers usa o pile->amount.
//Escolher a estratégia pelas flags (e, no adaptive, pelo disorder, que se mede antes de qualquer movimento) e rodar uma só.
//Bench depois de ordenar, se a flag estiver ativa.
//Liberar a lista.

int main(int argc, char **argv)
{
	t_pile	a;
	t_pile	b;
	t_stats	stats;
	int		bench;

	// iniciar as pilhas
	a = (t_pile){0};
	b = (t_pile){0};
	stats = (t_stats){0};

	a.stats = &stats;
	b.stats = &stats;

	if (bench)
		ft_bench(&stats);

	// create list here
	ft_assign_numbers(&a);
	// escolha por flag:
	ft_radix_sort(&a, &b);
	ft_simple_sort(&a, &b);
}

//static int	ft_pile_size(t_numbers *list)
//{
//	int	count;

//	count = 0;
//	while (list)
//	{
//		count++;
//		list = list->ahead;
//	}
//	return (count);
//}

//static void	ft_close_list(t_numbers *list, int size)
//{
//	t_numbers	*last;

//	if (!list || size < 2)
//		return ;
//	last = list;
//	while (last->ahead)
//		last = last->ahead;
//	last->ahead = list;
//	list->behind = last;
//}

//static void	ft_print_pile(t_pile *pile, char *name)
//{
//	t_numbers	*current;
//	int			i;

//	ft_putstr_fd(name, 2);
//	current = pile->first;
//	i = 0;
//	while (current && i < pile->amount)
//	{
//		ft_putnbr_fd(current->value, 2);
//		ft_putstr_fd(" ", 2);
//		current = current->behind;
//		i++;
//	}
//	ft_putstr_fd("\n", 2);
//}

//int	main(int argc, char **argv)
//{
//	t_pile	a;
//	t_pile	b;
//	t_stats	stats;
//	int		bench;
//	int		i;

//	if (argc < 2)
//		return (0);
//	a = (t_pile){0};
//	b = (t_pile){0};
//	stats = (t_stats){0};
//	a.stats = &stats;
//	b.stats = &stats;
//	bench = 0;
//	i = 1;
//	if (ft_strcmp(argv[i], "--bench") == 0)
//	{
//		bench = 1;
//		i++;
//	}
//	if (i >= argc)
//		return (ft_error());
//	a.first = ft_create_list(argv + i);
//	if (!a.first)
//		return (ft_error());
//	a.amount = ft_pile_size(a.first);
//	ft_close_list(a.first, a.amount);
//	ft_print_pile(&a, "Stack A: ");
//	ft_print_pile(&b, "Stack B: ");
//	if (a.amount > 1)
//	{
//		ft_putstr_fd("Disorder: ", 2);
//		ft_putnbr_fd((int)(ft_disorder(a.first) * 100), 2);
//		ft_putstr_fd("%\n", 2);
//	}
//	if (bench)
//		ft_bench(&stats);
//	ft_free_list(&a.first);
//	return (0);
//}
