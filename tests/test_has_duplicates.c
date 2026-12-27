/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_has_duplicates.c                              :+:      :+:    :+:   */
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
	parse_numbers("3 1 2", &a);
	check_int("has_duplicates(a)", has_duplicates(a), 0);
	parse_numbers("3", &a);
	check_int("has_duplicates(a)", has_duplicates(a), 1);
	stack_clear(&a);
	return (0);
}
