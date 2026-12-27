/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_rotate_both.c                                 :+:      :+:    :+:   */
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

	start(&ps, 6, (int []){0, 1, 2, 3, 4, 5});
	apply_op(&ps, PB);
	apply_op(&ps, PB);
	apply_op(&ps, PB);
	check_stack("a", &ps.a, "3 4 5");
	check_stack("b", &ps.b, "2 1 0");
	rotate_both(&ps, 2, 1);
	check_stack("a", &ps.a, "5 3 4");
	check_stack("b", &ps.b, "1 0 2");
	check_int("ps.ops_len", ps.ops_len, 2);
	free_all(&ps);
	return (0);
}
