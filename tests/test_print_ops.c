/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_print_ops.c                                   :+:      :+:    :+:   */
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

	start(&ps, 2, (int []){1, 2});
	record_op(&ps, SA);
	record_op(&ps, PB);
	put_str(1, "expected: sa, then pb\n");
	print_ops(&ps);
	free_all(&ps);
	return (0);
}
