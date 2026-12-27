/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_merge_with_last.c                             :+:      :+:    :+:   */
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

	start(&ps, 3, (int []){3, 1, 2});
	record_op(&ps, RA);
	check_int("merge_with_last(&ps, RB)", merge_with_last(&ps, RB), 1);
	check_int("ps.ops[0] == RR", ps.ops[0] == RR, 1);
	check_int("merge_with_last(&ps, SA)", merge_with_last(&ps, SA), 0);
	free_all(&ps);
	return (0);
}
