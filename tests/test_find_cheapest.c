/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_find_cheapest.c                               :+:      :+:    :+:   */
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
	int		move_a;
	int		move_b;

	start(&ps, 5, (int []){3, 0, 2, 4, 1});
	apply_op(&ps, PB);
	find_cheapest(&ps, &move_a, &move_b);
	check_int("move_a", move_a, 2);
	check_int("move_b", move_b, 0);
	free_all(&ps);
	return (0);
}
