/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_do_op.c                                       :+:      :+:    :+:   */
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

	start(&ps, 3, (int []){3, 1, 2});
	do_op(&ps, RA);
	check_stack("a", &ps.a, "1 2 3");
	check_int("ps.ops_len", ps.ops_len, 1);
	do_op(&ps, RRA);
	check_stack("a", &ps.a, "3 1 2");
	check_int("ps.ops_len", ps.ops_len, 0);
	free_all(&ps);
	return (0);
}
