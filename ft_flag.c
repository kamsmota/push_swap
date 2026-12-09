/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flag.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:54:09 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/09 22:40:11 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_flag(char *str)
{
	if (ft_strcmp(str, "--simple") == 0)
		return (1);
	else if (ft_strcmp(str, "--medium") == 0)
		return (2);
	else if (ft_strcmp(str, "--complex") == 0)
		return (3);
	else if (ft_strcmp(str, "--adaptive") == 0)
		return (4);
	return (0);
}

int	ft_check_argv(int argc, char **argv, int *flag, int *bench, int *start)
{
	if (argc <= 1)
		return (1);
	if (ft_flag(argv[1]) == 0)
		if (ft_strcmp(argv[1], "--bench") == 0)
			bench = 1;
		
		
	// verificar se existem argumentos
	// identificar a flag do argumento
	// identificar --bench
	// impedir flags repetidas
	// impedir duas flags de algoritmos diferentes
	// rejeitar flags desconhecidas
	// determinar onde comecam os numeros
	// veerificar se existe pelo menos um numero 
	// validacao dos numeros tb entraria no ft_create_list, validnum e stonum	
}