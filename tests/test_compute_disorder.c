/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_compute_disorder.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"

int	main(void)
{
	t_stack	*a;

	a = NULL;
	parse_numbers("1 2 3", &a);
	check_int("compute_disorder(a) * 100", compute_disorder(a) * 100, 0);
	stack_clear(&a);
	parse_numbers("3 2 1", &a);
	check_int("compute_disorder(a) * 100", compute_disorder(a) * 100, 100);
	stack_clear(&a);
	return (0);
}
