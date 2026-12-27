/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_space(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

/* Reads one integer and moves *s after it. Anything malformed is an error. */
static int	read_int(t_ps *ps, const char **s)
{
	long	n;
	int		sign;

	n = 0;
	sign = 1;
	if (**s == '-' || **s == '+')
	{
		if (**s == '-')
			sign = -1;
		(*s)++;
	}
	if (**s < '0' || **s > '9')
		exit_error(ps);
	while (**s >= '0' && **s <= '9')
	{
		n = n * 10 + (**s - '0');
		if (n * sign > 2147483647L || n * sign < -2147483648L)
			exit_error(ps);
		(*s)++;
	}
	if (**s && !is_space(**s))
		exit_error(ps);
	return ((int)(n * sign));
}

/* An argument may hold several numbers ("3 2 1"), but never zero. */
static void	read_numbers(t_ps *ps, const char *s)
{
	int	start;

	start = ps->a.size;
	while (*s)
	{
		if (is_space(*s))
			s++;
		else
		{
			ps->a.data[ps->a.size] = read_int(ps, &s);
			ps->a.size++;
		}
	}
	if (ps->a.size == start)
		exit_error(ps);
}

/* A string of n characters holds at most (n + 1) / 2 numbers. */
static void	allocate_stacks(t_ps *ps, int argc, char **argv)
{
	size_t	cap;
	int		i;

	cap = 1;
	i = 1;
	while (i < argc)
	{
		cap += (str_len(argv[i]) + 1) / 2;
		i++;
	}
	ps->a.data = safe_malloc(ps, cap * sizeof(int));
	ps->b.data = safe_malloc(ps, cap * sizeof(int));
}

void	parse_args(t_ps *ps, int argc, char **argv, int allow_options)
{
	int	i;

	allocate_stacks(ps, argc, argv);
	i = 1;
	while (i < argc)
	{
		if (!allow_options || !parse_option(ps, argv[i]))
			read_numbers(ps, argv[i]);
		i++;
	}
	ps->a.cap = ps->a.size;
	ps->b.cap = ps->a.size;
}
