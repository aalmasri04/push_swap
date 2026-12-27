/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_read_line.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:31:30 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:31:30 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"

int	main(void)
{
	t_ps	ps;
	char	line[4];

	ps = (t_ps){0};
	feed_stdin("rra\n");
	check_int("read_line(&ps, line)", read_line(&ps, line), 1);
	check_int("str_equal(line, 'rra')", str_equal(line, "rra"), 1);
	check_int("read_line(&ps, line)", read_line(&ps, line), 0);
	return (0);
}
