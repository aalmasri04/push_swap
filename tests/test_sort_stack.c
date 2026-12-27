/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_sort_stack.c                                  :+:      :+:    :+:   */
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

	start(&ps, 8, (int []){5, 2, 7, 0, 3, 6, 1, 4});
	ps.strategy = ADAPTIVE;
	compute_disorder(&ps);
	sort_stack(&ps);
	check_stack("a", &ps.a, "0 1 2 3 4 5 6 7");
	free_all(&ps);
	return (0);
}
