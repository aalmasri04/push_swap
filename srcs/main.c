/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_ps	ps;

	ps = (t_ps){0};
	ps.strategy = ADAPTIVE;
	parse_args(&ps, argc, argv, 1);
	if (ps.a.size > 0)
	{
		compute_disorder(&ps);
		replace_by_ranks(&ps);
		if (!is_sorted(&ps.a))
			sort_stack(&ps);
		print_ops(&ps);
		if (ps.bench)
			print_bench(&ps);
	}
	free_all(&ps);
	return (0);
}
