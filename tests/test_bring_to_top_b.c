/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_bring_to_top_b.c                              :+:      :+:    :+:   */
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

	start(&ps, 3, (int []){2, 1, 0});
	apply_op(&ps, PB);
	apply_op(&ps, PB);
	apply_op(&ps, PB);
	check_stack("b", &ps.b, "0 1 2");
	bring_to_top_b(&ps, 2);
	check_stack("b", &ps.b, "2 0 1");
	free_all(&ps);
	return (0);
}
