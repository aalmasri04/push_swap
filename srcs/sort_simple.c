/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:28:38 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Pushes to b every element that is not part of the kept sequence. */
static void	push_unkept(t_ps *ps, const int *keep)
{
	int	to_push;
	int	rank;

	to_push = 0;
	rank = 0;
	while (rank < ps->a.size)
	{
		to_push += !keep[rank];
		rank++;
	}
	while (ps->b.size < to_push)
	{
		if (keep[at(&ps->a, 0)])
			do_op(ps, RA);
		else
			do_op(ps, PB);
	}
}

/* Performs both moves, together as long as they go the same way. */
static void	rotate_both(t_ps *ps, int move_a, int move_b)
{
	while (move_a > 0 && move_b > 0 && move_a-- && move_b--)
		do_op(ps, RR);
	while (move_a < 0 && move_b < 0 && move_a++ && move_b++)
		do_op(ps, RRR);
	while (move_a > 0 && move_a--)
		do_op(ps, RA);
	while (move_a < 0 && move_a++)
		do_op(ps, RRA);
	while (move_b > 0 && move_b--)
		do_op(ps, RB);
	while (move_b < 0 && move_b++)
		do_op(ps, RRB);
}

/*
** Insertion sort, O(n^2): the longest increasing sequence stays in a, and
** the others are inserted one by one, each with at most n rotations.
*/
void	sort_simple(t_ps *ps)
{
	int	*keep;
	int	move_a;
	int	move_b;

	keep = safe_malloc(ps, ps->a.size * sizeof(int));
	mark_longest_run(ps, keep);
	push_unkept(ps, keep);
	free(keep);
	while (ps->b.size > 0)
	{
		find_cheapest(ps, &move_a, &move_b);
		rotate_both(ps, move_a, move_b);
		do_op(ps, PA);
	}
	bring_to_top_a(ps, position_of(&ps->a, 0));
}
