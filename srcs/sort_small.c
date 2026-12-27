/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Sends the biggest of the three to the bottom, then fixes the other two. */
static void	sort_three(t_ps *ps)
{
	int	biggest;

	biggest = position_of(&ps->a, ps->a.cap - 1);
	if (ps->a.size == 3 && biggest == 0)
		do_op(ps, RA);
	else if (ps->a.size == 3 && biggest == 1)
		do_op(ps, RRA);
	if (at(&ps->a, 0) > at(&ps->a, 1))
		do_op(ps, SA);
}

/* 2 to 5 elements: pushes the smallest ones to b until three are left. */
void	sort_small(t_ps *ps)
{
	int	rank;

	rank = 0;
	while (ps->a.size > 3)
	{
		bring_to_top_a(ps, position_of(&ps->a, rank));
		if (is_sorted(&ps->a))
			break ;
		do_op(ps, PB);
		rank++;
	}
	if (!is_sorted(&ps->a))
		sort_three(ps);
	while (ps->b.size > 0)
		do_op(ps, PA);
}
