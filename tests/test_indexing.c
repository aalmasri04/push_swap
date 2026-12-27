/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_indexing.c                                    :+:      :+:    :+:   */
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
	parse_numbers("50 -7 20", &a);
	indexing(a);
	check_int("a->index", a->index, 2);
	check_int("a->next->index", a->next->index, 0);
	check_int("a->next->next->index", a->next->next->index, 1);
	stack_clear(&a);
	return (0);
}
