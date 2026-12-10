/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_get_next_instruction.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:29:53 by kmota             #+#    #+#             */
/*   Updated: 2026/12/10 17:35:06 by kmota            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "checker.h"

static char *ft_read_file(int fd, char *stash)
{
	char	*buffer;
	
	if (!stash)
		stash = ft_strdup("");
	if (!stash)
		return (NULL);
	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (free(stash), NULL);
	
}

char *checker_gni(int fd)
{
	int	i;
	static char *stash;

	if (fd != 0)
		return (NULL);
		
}

// to read the fd 0