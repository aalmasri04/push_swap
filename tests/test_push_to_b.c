/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_push_to_b.c                                   :+:      :+:    :+:   */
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
	parse_numbers("3 0 2 1", &a);
	indexing(a);
	push_to_b(&a, &b, &bench);
	check_stack("b", b, "3 0 2 1");
	check_int("bench.pb", bench.pb, 4);
	stack_clear(&a);
	stack_clear(&b);
	return (0);
}
