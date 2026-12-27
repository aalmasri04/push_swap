/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*Returns 1 if arg is an option, 0 if it has to be read as numbers*/
int	parse_option(char *arg, t_bench *bench)
{
	if (same_string(arg, "--bench"))
		bench->show = 1;
	else if (same_string(arg, "--simple"))
		bench->strategy = SIMPLE;
	else if (same_string(arg, "--medium"))
		bench->strategy = MEDIUM;
	else if (same_string(arg, "--complex"))
		bench->strategy = COMPLEX;
	else if (same_string(arg, "--adaptive"))
		bench->strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}

/*Reads one number and moves *str after it. Returns 0 if it is not an int*/
int	read_number(char **str, long *number)
{
	int	sign;

	sign = 1;
	*number = 0;
	if (**str == '-')
		sign = -1;
	if (**str == '-' || **str == '+')
		(*str)++;
	if (**str < '0' || **str > '9')
		return (0);
	while (**str >= '0' && **str <= '9')
	{
		*number = *number * 10 + (**str - '0');
		if (*number * sign > 2147483647 || *number * sign < -2147483648)
			return (0);
		(*str)++;
	}
	*number = *number * sign;
	return (**str == ' ' || **str == '\0');
}

/*Adds all the numbers of "3 1 2" to a. Returns 0 if there is an error*/
int	parse_numbers(char *str, t_stack **a)
{
	t_stack	*new;
	long	number;

	while (*str == ' ')
		str++;
	if (*str == '\0')
		return (0);
	while (*str)
	{
		if (!read_number(&str, &number))
			return (0);
		new = stack_new(number);
		if (!new)
			return (0);
		stack_add_back(a, new);
		while (*str == ' ')
			str++;
	}
	return (1);
}

int	has_duplicates(t_stack *stack)
{
	t_stack	*compare;

	while (stack != NULL)
	{
		compare = stack->next;
		while (compare != NULL)
		{
			if (stack->value == compare->value)
				return (1);
			compare = compare->next;
		}
		stack = stack->next;
	}
	return (0);
}

void	parse_args(int argc, char **argv, t_stack **a, t_bench *bench)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!parse_option(argv[i], bench) && !parse_numbers(argv[i], a))
			error_exit(a);
		i++;
	}
	if (has_duplicates(*a))
		error_exit(a);
}
