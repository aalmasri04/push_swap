/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_bench	bench;

	a = NULL;
	b = NULL;
	bench = (t_bench){0};
	parse_args(argc, argv, &a, &bench);
	if (a == NULL)
		return (0);
	indexing(a);
	bench.disorder = compute_disorder(a);
	if (!is_sorted(a))
		sort_stack(&a, &b, &bench);
	if (bench.show)
		print_bench(&bench);
	stack_clear(&a);
	return (0);
}
