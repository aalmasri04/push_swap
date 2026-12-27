/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_stack_reverse_rotate.c                        :+:      :+:    :+:   */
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
	stack_reverse_rotate(&ps.a);
	check_stack("a", &ps.a, "2 3 1");
	free_all(&ps);
	return (0);
}
