/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flag.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:54:09 by mafvicen          #+#    #+#             */
/*   Updated: 2026/12/10 15:17:37 by mafvicen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include "push_swap.h"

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
	return (0);
}

int	ft_check_str(char *str, int **nbr)
{
	
}
int	ft_check_argv(int argc, char **argv, int *flag, int *bench, int *start)
{
	int	total_argc;
	int	init_numbers;
	int	has_bench;
	int	**nbr;

	if (argc <= 1)
		return (1);
	// programa + 1 arg
	if (argc == 2)
	{
		if (ft_flag(argv[1]) < 6)
			return (1);
		else if (ft_isvalidnum(argv[1]) == 1)
			return (1);
		else
	// se argc == 2, se for numero retorna null e se for flag deve ser erro
			return (0);
	}
	// programa + args
	has_bench = 0;
	init_numbers = 1;
	if (ft_flag(argv[1]) == 5)
	{
		has_bench = 1;
		if (ft_flag(argv[2]) == 5 || ft_flag(argv[2]) == 0) //precisa de flag quando tem bench
			return (1);
		init_numbers = 3;
	}
	else if (ft_flag(argv[1]) > 0 && ft_flag(argv[1]) < 5)
	{
		if (ft_flag(argv[2]) > 0 && ft_flag(argv[1] < 5))
			return (1);
		if (ft_flag(argv[2]) == 5)
		{
			has_bench = 1;
			init_numbers = 3;
		}
	}
	while (argv[init_numbers])
	{
		if (ft_isvalidnum(argv[init_numbers]) == 1)
		{
			
		}
	}
	// verificar se eh numero, se for string enviar para split, depois vericar cada ponteiro do split pra ver se eh numero 
	
	
	// primeiro, verificar quantos argcs tem
	// depois verificar se tem flag (< 6) OK
	// depois verificar se tem bench OK
	// depois verificar onde comeca os numeros OK
	// depois validar os numeros com createlist, validnum ou stonum
	// se for string, validar com split e validnum e stonum.
	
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
} */