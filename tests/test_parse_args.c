/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_parse_args.c                                  :+:      :+:    :+:   */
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
	char	*argv[3];

	a = NULL;
	bench = (t_bench){0};
	argv[0] = "push_swap";
	argv[1] = "--bench";
	argv[2] = "3 1 2";
	parse_args(3, argv, &a, &bench);
	check_stack("a", a, "3 1 2");
	check_int("bench.show", bench.show, 1);
	stack_clear(&a);
	return (0);
}
