/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Moves one element from one end of a stack to another end. */
void	move_element(t_ps *ps, t_place from, t_place to)
{
	if (from == to)
		return ;
	if (from == BOTTOM_A)
		do_op(ps, RRA);
	else if (from == BOTTOM_B)
		do_op(ps, RRB);
	if ((from == TOP_A || from == BOTTOM_A) && (to == TOP_B || to == BOTTOM_B))
		do_op(ps, PB);
	else if ((from == TOP_B || from == BOTTOM_B)
		&& (to == TOP_A || to == BOTTOM_A))
		do_op(ps, PA);
	if (to == BOTTOM_A)
		do_op(ps, RA);
	else if (to == BOTTOM_B)
		do_op(ps, RB);
}
