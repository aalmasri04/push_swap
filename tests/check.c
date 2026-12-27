/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"

void	check_int(char *what, int got, int expected)
{
	if (got == expected)
		printf("OK: %s -> %d\n", what, got);
	else
		printf("KO: %s -> %d, expected %d\n", what, got, expected);
	fflush(stdout);
}

/*Compares a stack, from top to bottom, with a string such as "3 1 2"*/
void	check_stack(char *name, t_stack *stack, char *expected)
{
	char	got[200];
	int		length;

	got[0] = '\0';
	length = 0;
	while (stack != NULL)
	{
		length += sprintf(got + length, "%d", stack->value);
		if (stack->next != NULL)
			length += sprintf(got + length, " ");
		stack = stack->next;
	}
	if (same_string(got, expected))
		printf("OK: %s is [%s]\n", name, got);
	else
		printf("KO: %s is [%s], expected [%s]\n", name, got, expected);
	fflush(stdout);
}
