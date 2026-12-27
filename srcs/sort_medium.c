/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* About 1.5 * sqrt(n), the size of the window of ranks pushed to b. */
static int	window_size(int n)
{
	int	root;

	root = 1;
	while ((root + 1) * (root + 1) <= n)
		root++;
	return (root * 3 / 2);
}

/*
** Pushes the ranks in increasing order, give or take one window. The ones
** already late go under b, so the big ranks end near its top and bottom.
*/
static void	push_by_window(t_ps *ps, int window)
{
	int	rank;

	while (ps->a.size > 0)
	{
		rank = at(&ps->a, 0);
		if (rank > ps->b.size + window)
			do_op(ps, RA);
		else
		{
			do_op(ps, PB);
			if (rank < ps->b.size - 1)
				do_op(ps, RB);
		}
	}
}

/*
** Chunk sort, O(n * sqrt(n)): b is filled window by window, then the
** biggest rank, never further than one window, comes back to a each time.
*/
void	sort_medium(t_ps *ps)
{
	push_by_window(ps, window_size(ps->a.size));
	while (ps->b.size > 0)
	{
		bring_to_top_b(ps, position_of(&ps->b, ps->b.size - 1));
		do_op(ps, PA);
	}
}
