/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_stack_new.c                                   :+:      :+:    :+:   */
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
	a = stack_new(42);
	check_int("a->value", a->value, 42);
	check_int("a->index", a->index, -1);
	check_int("a->next == NULL", a->next == NULL, 1);
	stack_clear(&a);
	return (0);
}
