/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_bring_to_top_a.c                              :+:      :+:    :+:   */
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

	start(&ps, 5, (int []){0, 1, 2, 3, 4});
	bring_to_top_a(&ps, 1);
	check_stack("a", &ps.a, "1 2 3 4 0");
	bring_to_top_a(&ps, 4);
	check_stack("a", &ps.a, "0 1 2 3 4");
	free_all(&ps);
	return (0);
}
