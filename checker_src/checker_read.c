/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_read.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kams <kams@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 11:07:39 by kams              #+#    #+#             */
/*   Updated: 2026/12/11 13:34:16 by kams             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	ft_process_line(char *line, int len, t_pile *a, t_pile *b)
{
	line[len] = '\0';
	return (ft_apply_instruction(line, a, b));
}

static int	ft_read_char(char *line, int *len, char c)
{
	if (c == '\n')
	{
		line[*len] = '\0';
		if (*len == 0)
			return (-1);
		return (1);
	}
	if (*len >= 3)
		return (-1);
	line[(*len)++] = c;
	return (0);
}

int	ft_read_commands(t_pile *a, t_pile *b)
{
	char	line[4];
	char	c;
	int		len;
	int		ret;

	len = 0;
	ret = read(0, &c, 1);
	while (ret > 0)
	{
		ret = ft_read_char(line, &len, c);
		if (ret == 1 && ft_process_line(line, len, a, b))
			return (1);
		if (ret == -1)
			return (1);
		if (ret == 1)
			len = 0;
		ret = read(0, &c, 1);
	}
	if (ret < 0 || (len > 0 && ft_process_line(line, len, a, b)))
		return (1);
	return (0);
}
