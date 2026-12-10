/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_get_next_instruction.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:29:53 by kmota             #+#    #+#             */
/*   Updated: 2026/12/10 17:03:00 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "checker.h"

char *checker_gni(int argc, char **argv)
{
	int	i;
	static char *stash;

	if (argc < 2)
		return (ft_error());
	while (argv[i])
	{
		if (ft_stonum(argv[i]) == 1)
			return (ft_error());
		i++;
	}
}
// to read the fd 0