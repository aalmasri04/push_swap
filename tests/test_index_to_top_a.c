/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_index_to_top_a.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"

int	main(void)
{
	t_stack	*a;
	t_bench	bench;

	a = NULL;
	bench = (t_bench){0};
	parse_numbers("0 1 2 3 4", &a);
	indexing(a);
	index_to_top_a(&a, 4, &bench);
	check_stack("a", a, "4 0 1 2 3");
	check_int("bench.rra", bench.rra, 1);
	stack_clear(&a);
	return (0);
}
