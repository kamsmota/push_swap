/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 16:51:09 by kmota             #+#    #+#             */
/*   Updated: 2026/12/08 16:51:09 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_numbers	*list;
	int			flag;
	int			start;

	if (argc == 1)
		return (0);
	flag = 0;
	start = 0;
	if (ft_check_argv(argc - 1, argv + 1, &flag, &start))
		return (ft_error());
<<<<<<< HEAD
	list = ft_create_list(argv + 1 + start);
=======
	if (argc <= start)
		return (ft_error());
	list = ft_create_list(argv + start);
>>>>>>> b70aaa7462a3d8ab5f71b56cfeac4069b285ad7e
	if (!list)
		return (ft_error());
	if (ft_choose_alg(list, flag, ft_disorder(list)))
	{
		ft_free_list(list);
		return (ft_error());
	}
	ft_free_list(list);
	return (0);
}
