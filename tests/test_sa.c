/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_sa.c                                          :+:      :+:    :+:   */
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
	parse_numbers("3 1 2", &a);
	sa(&a, &bench);
	check_stack("a", a, "1 3 2");
	check_int("bench.sa", bench.sa, 1);
	stack_clear(&a);
	return (0);
}
