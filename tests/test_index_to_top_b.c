/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_index_to_top_b.c                              :+:      :+:    :+:   */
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
	t_stack	*b;
	t_bench	bench;

	a = NULL;
	b = NULL;
	bench = (t_bench){0};
	parse_numbers("0 1 2 3 4", &b);
	indexing(b);
	index_to_top_b(&b, 1, &bench);
	check_stack("b", b, "1 2 3 4 0");
	check_int("bench.rb", bench.rb, 1);
	stack_clear(&a);
	stack_clear(&b);
	return (0);
}
