/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_array.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 17:45:07 by mafvicen          #+#    #+#             */
/*   Updated: 2026/11/27 20:16:23 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_numbers	*ft_start_list(int value)
{
	t_numbers	*new;

	new = malloc(sizeof(t_numbers));
	if (!new)
		return (NULL);
	new->value = value;
	new->ahead = NULL;
	new->behind = NULL;
	new->ranking = 0;
	return (new); 
}
void	ft_listjoin(t_numbers **a, int value)
{
	t_numbers	*new;
	t_numbers	*last;
	int			i;

	i = 0;
	new = ft_start_list(value);
	if (!new)
	{
		free(*a);
		return ;
	}
	if (!*a)
	{
		*a = new;
		return ;
	}
	last = *a;
	while (last->ahead)
	{
		last = last->ahead;
		i++;
	}
	last->ahead = new;
	new->behind = last;
	new->ranking = i;
}

void	*ft_free_list(t_numbers *a)
{
	t_numbers	*temp;

	while (a && a->ahead)
	{
		temp = a->ahead;
		free(a);
		a = temp;
	}
}

t_numbers	*ft_create_list(char **argv)
{
	int		i;
	t_numbers	*a;
	t_numbers	*temp;

	a = NULL;
	i = 0;
	while (argv[i])
	{
		if (ft_isvalidnum(argv[i]))
		{
			ft_free_list(a);
			return (NULL);
		}
		ft_listjoin(&a, ft_stonum(argv[i]));
		i++;
	}
	return (a);
}

// criar ft_verify_array:
// ver quantos argc existem
// chegar ate o fim do argv[argc - 1]
// verificar de dois em dois se ha numeros iguais
// se houver, retorna 1 (erro)
// continuar ate chegar em argv[1] ou argv[2] (depende da flag)
// dps disso, criar o array em si (ou validar ele)

//main deve ter a quantidade de numeros e o ponteiro (para o disorder) e p operacoes futuras


/*#include <stdio.h>

int	main()
{
	int	*a;

	a = NULL;
	a = ft_arrayjoin(a, 0, 0);
	printf("%d\n", a[0]);
	a = ft_arrayjoin(a, 1, 1);
	printf("%d %d\n", a[0], a[1]);
	a = ft_arrayjoin(a, 2, 2);
	printf("%d %d %d\n", a[0], a[1], a[2]);
	a = ft_arrayjoin(a, 3, 3);
	printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);
	a = ft_arrayjoin(a,4, 4);
	printf("%d %d %d %d %d\n", a[0], a[1], a[2], a[3], a[4]);
	free(a);
}*/
