/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:22:44 by kams              #+#    #+#             */
/*   Updated: 2026/12/02 22:16:18 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// ultimo bit = 0 -> pb
// ultimo bit = 1 -> ra
// fazer pa ate pilha b ficar vazia

// funcao pra conseguir o maximo de bits pra ser analisados
// ex. 100 numeros, os rankings vao de 0 a 99, e assim descobrir quantos bits sao necessarios p representar 99
// tem que receber o tamanho da lista de numeros, obter o maior ranking (size - 1), dividir esse numero por 2 (utilizar deslocamento p direita >> 1)
// dps contar quantas vezes faz isso ate chegar em zero, e devolve ressa quantidade

// ex: 99 (/2) 49 (/2) 24 (/2) 12 (/2) 6 (/2) 3 (/2) 1 (/2) 0 (7 vezes, 7 bits pra ler)
int	ft_max_bits(int size)
{
	int	ranking;
	int	i;

	ranking = size - 1;
	i = 0;
	while (ranking > 0)
	{
		ranking /= 2;
		i++;
	}
	return (i);
}

int	ft_check_bit(int ranking, int bit)
{
	int	result;

	result = (ranking >> bit) & 1;
	return (result);
}

void	ft_radix_sort(t_pile *a, t_pile *b)
{
	int	size;
	int	bits;
	int	result;
	int	i;
	int	j;

	if (!a || !b || a->amount < 2)
		return ;	
	size = a->amount;
	bits = ft_max_bits(size);
	i = 0;
	while (i < bits)
	{
		j = 0;
		while (j < size)
		{
			result = ft_check_bit(a->first->ranking, i);
			if (result == 0)
				ft_pb(a, b);
			else if (result == 1)
				ft_ra(a);
			j++;
		}
		while (b->amount > 0)
			ft_pa(b, a);
		i++;
	}
}
// funcao p radix sort em si
// receber as pilhas a e b OK
// descobrir quantos bits analisar OK
// comecar pelo bit 0 e percorrer todos os elementos de a 
// verificar o bit do ranking de cada elemento
// fazer pb ou ra com o resultado 0 ou 1
// quando terminar de percorrer os elementos, devolver todos de b pra a
// passar ao bit seguinte
// repetir ate todos serem analisados
// guardar o tamanho inicial de a numa variavel p saber quantas vezes devo percorrer a lista em cada passagem mesmo q o numero de elementos em a va diminuindo por causa dos pb