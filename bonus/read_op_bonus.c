/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_op_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

/*
** Reads one line, at most 3 characters and a newline, into line.
** Returns 0 at the end of the input. A line that is too long or that does
** not end with a newline is an error.
*/
static int	read_line(t_ps *ps, char *line)
{
	int		len;
	ssize_t	bytes;

	len = 0;
	bytes = read(0, &line[len], 1);
	while (bytes > 0 && line[len] != '\n' && len < 3)
	{
		len++;
		bytes = read(0, &line[len], 1);
	}
	if (bytes == 0 && len == 0)
		return (0);
	if (bytes <= 0 || line[len] != '\n')
		exit_error(ps);
	line[len] = '\0';
	return (1);
}

/* Reads one instruction. Returns 0 at the end of the input. */
int	read_op(t_ps *ps, t_op *op)
{
	char	line[4];

	if (!read_line(ps, line))
		return (0);
	*op = SA;
	while (*op < OP_COUNT && !str_equal(line, op_name(*op)))
		(*op)++;
	if (*op == OP_COUNT)
		exit_error(ps);
	return (1);
}
