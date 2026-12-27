/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(const t_stack *s)
{
	int	i;

	i = 1;
	while (i < s->size)
	{
		if (at(s, i - 1) > at(s, i))
			return (0);
		i++;
	}
	return (1);
}

int	position_of(const t_stack *s, int rank)
{
	int	i;

	i = 0;
	while (i < s->size && at(s, i) != rank)
		i++;
	return (i);
}

/* Rotates a in the shortest direction until element pos is on top. */
void	bring_to_top_a(t_ps *ps, int pos)
{
	int	back;

	back = ps->a.size - pos;
	if (pos <= back)
	{
		while (pos-- > 0)
			do_op(ps, RA);
	}
	else
	{
		while (back-- > 0)
			do_op(ps, RRA);
	}
}

void	bring_to_top_b(t_ps *ps, int pos)
{
	int	back;

	back = ps->b.size - pos;
	if (pos <= back)
	{
		while (pos-- > 0)
			do_op(ps, RB);
	}
	else
	{
		while (back-- > 0)
			do_op(ps, RRB);
	}
}
