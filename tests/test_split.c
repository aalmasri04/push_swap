/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_split.c                                       :+:      :+:    :+:   */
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
	t_chunk	sub[3];

	start(&ps, 6, (int []){5, 2, 0, 3, 1, 4});
	split(&ps, (t_chunk){TOP_A, 0, 6}, sub);
	check_stack("a", &ps.a, "5 4");
	check_stack("b", &ps.b, "3 2 0 1");
	check_int("sub[2].low", sub[2].low, 4);
	check_int("sub[2].size", sub[2].size, 2);
	free_all(&ps);
	return (0);
}
