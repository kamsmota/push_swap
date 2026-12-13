/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_read.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmota <kmota@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:26:44 by kmota             #+#    #+#             */
/*   Updated: 2026/12/11 17:26:46 by kmota            ###   ########.fr       */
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

static int	ft_handle_command(char *line, int *len,
		t_pile *a, t_pile *b)
{
	if (ft_process_line(line, *len, a, b))
		return (1);
	*len = 0;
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
		if (ret < 0 || (ret == 1
				&& ft_handle_command(line, &len, a, b)))
			return (1);
		ret = read(0, &c, 1);
	}
	if (ret < 0 || len != 0)
		return (1);
	return (0);
}
