/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_allocate_stacks.c                             :+:      :+:    :+:   */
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
	char	*argv[3];

	ps = (t_ps){0};
	argv[0] = "push_swap";
	argv[1] = "3 1";
	argv[2] = "2";
	allocate_stacks(&ps, 3, argv);
	check_int("ps.a.data != NULL", ps.a.data != NULL, 1);
	check_int("ps.b.data != NULL", ps.b.data != NULL, 1);
	free_all(&ps);
	return (0);
}
