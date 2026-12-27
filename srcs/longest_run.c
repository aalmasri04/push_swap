/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   longest_run.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** len[i] is the length of the longest increasing sequence that ends at
** element i, prev[i] the element before i in that sequence (-1 if none).
*/
static void	compute_lengths(const t_stack *a, int *len, int *prev)
{
	int	i;
	int	j;

	i = 0;
	while (i < a->size)
	{
		len[i] = 1;
		prev[i] = -1;
		j = 0;
		while (j < i)
		{
			if (at(a, j) < at(a, i) && len[j] + 1 > len[i])
			{
				len[i] = len[j] + 1;
				prev[i] = j;
			}
			j++;
		}
		i++;
	}
}

/* Position of the biggest value of len. */
static int	longest_end(const int *len, int size)
{
	int	end;
	int	i;

	end = 0;
	i = 1;
	while (i < size)
	{
		if (len[i] > len[end])
			end = i;
		i++;
	}
	return (end);
}

/* Sets keep[rank] to 1 for the ranks of the longest increasing sequence. */
void	mark_longest_run(t_ps *ps, int *keep)
{
	int	*len;
	int	*prev;
	int	i;

	len = malloc(ps->a.size * 2 * sizeof(int));
	if (!len)
	{
		free(keep);
		exit_error(ps);
	}
	prev = len + ps->a.size;
	compute_lengths(&ps->a, len, prev);
	i = 0;
	while (i < ps->a.size)
		keep[i++] = 0;
	i = longest_end(len, ps->a.size);
	while (i >= 0)
	{
		keep[at(&ps->a, i)] = 1;
		i = prev[i];
	}
	free(len);
}
