/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ft_create_pile.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:19:55 by kmota             #+#    #+#             */
/*   Updated: 2026/12/10 15:21:53 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "checker.h"

t_pile	*checker_ft_create_pile(t_numbers *min, int k, char *stats)
{
	t_pile	*ap;

	ap = malloc(sizeof(t_pile));
	if (!ap)
		return (NULL);
	if (min)
		ft_ranking(min);
	ap->amount = k;
	ap->first = min;
	ap->stats = stats;
	return (ap);
}