/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_compute_lengths.c                             :+:      :+:    :+:   */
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
	int		len[3];
	int		prev[3];

	start(&ps, 3, (int []){1, 0, 2});
	compute_lengths(&ps.a, len, prev);
	check_int("len[1]", len[1], 1);
	check_int("len[2]", len[2], 2);
	check_int("prev[0]", prev[0], -1);
	check_int("prev[2]", prev[2], 0);
	free_all(&ps);
	return (0);
}
