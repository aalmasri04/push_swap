/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_read_op.c                                     :+:      :+:    :+:   */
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
	t_op	op;

	ps = (t_ps){0};
	feed_stdin("pb\n");
	check_int("read_op(&ps, &op)", read_op(&ps, &op), 1);
	check_int("op == PB", op == PB, 1);
	check_int("read_op(&ps, &op)", read_op(&ps, &op), 0);
	return (0);
}
