/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Where the biggest, middle and smallest third of a chunk are sent. */
static t_place	destination(t_place from, int third)
{
	if (third == 2)
	{
		if (from == TOP_A)
			return (BOTTOM_A);
		return (TOP_A);
	}
	if (third == 1)
	{
		if (from == TOP_A || from == BOTTOM_A)
			return (TOP_B);
		return (BOTTOM_A);
	}
	if (from == BOTTOM_B)
		return (TOP_B);
	return (BOTTOM_B);
}

/* Splits a chunk in three thirds of consecutive ranks: sub[0..2]. */
static void	split(t_ps *ps, t_chunk chunk, t_chunk *sub)
{
	int	i;
	int	rank;
	int	third;

	i = -1;
	while (++i < 3)
	{
		sub[i].place = destination(chunk.place, i);
		sub[i].low = chunk.low + chunk.size * i / 3;
		sub[i].size = chunk.low + chunk.size * (i + 1) / 3 - sub[i].low;
	}
	while (chunk.size-- > 0)
	{
		if (chunk.place == TOP_A)
			rank = at(&ps->a, 0);
		else if (chunk.place == BOTTOM_A)
			rank = at(&ps->a, ps->a.size - 1);
		else if (chunk.place == TOP_B)
			rank = at(&ps->b, 0);
		else
			rank = at(&ps->b, ps->b.size - 1);
		third = (rank >= sub[1].low) + (rank >= sub[2].low);
		move_element(ps, chunk.place, sub[third].place);
	}
}

/* One or two elements: brings them on top of a and swaps them if needed. */
static void	finish_chunk(t_ps *ps, t_chunk chunk)
{
	int	i;

	i = 0;
	while (i < chunk.size)
	{
		move_element(ps, chunk.place, TOP_A);
		i++;
	}
	if (chunk.size == 2 && at(&ps->a, 0) > at(&ps->a, 1))
		do_op(ps, SA);
}

/*
** Quick sort with three-way splits, O(n log n): each of the log3(n) levels
** moves every element once, with at most 3 operations. The biggest third is
** sorted first, so every chunk ends on top of a, above the bigger ranks.
*/
void	sort_complex(t_ps *ps, t_chunk chunk)
{
	t_chunk	sub[3];

	if (chunk.place == BOTTOM_A && chunk.size == ps->a.size)
		chunk.place = TOP_A;
	if (chunk.place == BOTTOM_B && chunk.size == ps->b.size)
		chunk.place = TOP_B;
	if (chunk.size <= 2)
	{
		finish_chunk(ps, chunk);
		return ;
	}
	split(ps, chunk, sub);
	sort_complex(ps, sub[2]);
	sort_complex(ps, sub[1]);
	sort_complex(ps, sub[0]);
}
