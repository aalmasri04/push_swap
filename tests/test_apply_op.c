/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_apply_op.c                                    :+:      :+:    :+:   */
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
	apply_op(&ps, SA);
	check_stack("a", &ps.a, "1 3 2");
	apply_op(&ps, PB);
	check_stack("a", &ps.a, "3 2");
	check_stack("b", &ps.b, "1");
	free_all(&ps);
	return (0);
}
