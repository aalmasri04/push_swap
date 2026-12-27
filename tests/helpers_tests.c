/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers_tests.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:31:30 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:31:30 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"

/* Fills a with n values, the first one on top, and leaves b empty. */
void	start(t_ps *ps, int n, const int *values)
{
	*ps = (t_ps){0};
	ps->a.data = safe_malloc(ps, n * sizeof(int));
	ps->b.data = safe_malloc(ps, n * sizeof(int));
	ps->a.cap = n;
	ps->b.cap = n;
	while (ps->a.size < n)
	{
		ps->a.data[ps->a.size] = values[ps->a.size];
		ps->a.size++;
	}
}

void	check_int(const char *what, long got, long expected)
{
	if (got == expected)
		printf("OK: %s -> %ld\n", what, got);
	else
		printf("KO: %s -> %ld, expected %ld\n", what, got, expected);
}

/* Compares a stack, written from top to bottom, with the expected text. */
void	check_stack(const char *name, const t_stack *s, const char *expected)
{
	char	got[200];
	int		len;
	int		i;

	got[0] = '\0';
	len = 0;
	i = 0;
	while (i < s->size)
	{
		if (i > 0)
			len += sprintf(got + len, " ");
		len += sprintf(got + len, "%d", at(s, i));
		i++;
	}
	if (str_equal(got, expected))
		printf("OK: %s = [%s]\n", name, got);
	else
		printf("KO: %s = [%s], expected [%s]\n", name, got, expected);
}

/* Makes read(0, ...) return this text, as if it had been typed. */
void	feed_stdin(const char *text)
{
	int	fd[2];

	if (pipe(fd) < 0)
		return ;
	put_str(fd[1], text);
	close(fd[1]);
	dup2(fd[0], 0);
	close(fd[0]);
}
