/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Executes one operation on the stacks, without recording it. */
void	apply_op(t_ps *ps, t_op op)
{
	if (op == SA || op == SS)
		stack_swap(&ps->a);
	if (op == SB || op == SS)
		stack_swap(&ps->b);
	if (op == PA)
		stack_push(&ps->b, &ps->a);
	if (op == PB)
		stack_push(&ps->a, &ps->b);
	if (op == RA || op == RR)
		stack_rotate(&ps->a);
	if (op == RB || op == RR)
		stack_rotate(&ps->b);
	if (op == RRA || op == RRR)
		stack_reverse_rotate(&ps->a);
	if (op == RRB || op == RRR)
		stack_reverse_rotate(&ps->b);
}

static int	is_pair(t_op last, t_op op, t_op x, t_op y)
{
	return ((last == x && op == y) || (last == y && op == x));
}

/*
** Tries to combine op with the last recorded operation: ra + rb becomes rr,
** pa + pb cancel each other... Returns 1 if op must not be recorded.
*/
static int	merge_with_last(t_ps *ps, t_op op)
{
	t_op	*last;

	if (ps->ops_len == 0)
		return (0);
	last = &ps->ops[ps->ops_len - 1];
	if (is_pair(*last, op, PA, PB) || is_pair(*last, op, RA, RRA)
		|| is_pair(*last, op, RB, RRB) || is_pair(*last, op, SA, SA)
		|| is_pair(*last, op, SB, SB))
		ps->ops_len--;
	else if (is_pair(*last, op, RA, RB))
		*last = RR;
	else if (is_pair(*last, op, RRA, RRB))
		*last = RRR;
	else if (is_pair(*last, op, SA, SB))
		*last = SS;
	else
		return (0);
	return (1);
}

/* Executes one operation and records it for the final output. */
void	do_op(t_ps *ps, t_op op)
{
	apply_op(ps, op);
	if (!merge_with_last(ps, op))
		record_op(ps, op);
}
