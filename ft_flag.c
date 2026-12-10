/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flag.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:54:09 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/10 12:59:40 by kmota            ###   ########.fr       */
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
	else if (ft_strcmp(str, "--bench") == 0)
		return (5);
	else
		return (6);
	return (0);
}

int	ft_check_str(char *str, int **nbr)
{
	
}
int	ft_check_argv(int argc, char **argv, int *flag, int *bench, int *start)
{
	int	has_bench;
	int init_numbers;
	int	**nbr;

	if (argc <= 1)
		return (1);
	has_bench = 0;
	if (ft_flag(argv[1]) == 6)
	{
		if (ft_check_str(argv[2], nbr) == 0)
		{
			nbr = ft_split(argv[1], ' ');
		}
		else if (argv[2])
			init_numbers = argv[2];
		else
			return (1);
	}
		return (1);
	if (ft_flag(argv[1]) == 5)
	{
		has_bench = 1;
		flag = ft_flag(argv[2]);
	}
	else if (ft_flag(argv[2]) == 5)
	{
		has_bench = 1;
		flag = ft_flag(argv[1]);
	}
	else if (ft_flag(argv[1]) < 5)
		flag = ft_flag(argv[1]);
		
	// se ftflag dar 6, ou eh numero, ou eh string, ou eh flag indevida, ou eh vazio


		
	// verificar se existem argumentos OK
	// identificar a flag do argumento -> pegar o numero da flag com fft_flag e enviar p choose arg na main OK
	// identificar --bench OK
	// impedir flags repetidas OK
	// impedir duas flags de algoritmos diferentes OK
	// rejeitar flags desconhecidas OK
	// determinar onde comecam os numeros 
	// veerificar se existe pelo menos um numero 
	// validacao dos numeros tb entraria no ft_create_list, validnum e stonum	
}