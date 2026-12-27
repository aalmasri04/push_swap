/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_mark_longest_run.c                            :+:      :+:    :+:   */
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
	int		keep[4];

	start(&ps, 4, (int []){0, 3, 1, 2});
	mark_longest_run(&ps, keep);
	check_int("keep[0]", keep[0], 1);
	check_int("keep[1]", keep[1], 1);
	check_int("keep[2]", keep[2], 1);
	check_int("keep[3]", keep[3], 0);
	free_all(&ps);
	return (0);
}
