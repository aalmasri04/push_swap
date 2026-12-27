/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cheapest.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:30:00 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:28:38 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Position in a of the smallest element bigger than rank (or of the min). */
static int	insert_position(const t_stack *a, int rank)
{
	int	i;
	int	min;
	int	best;

	i = 0;
	min = 0;
	best = -1;
	while (i < a->size)
	{
		if (at(a, i) < at(a, min))
			min = i;
		if (at(a, i) > rank && (best < 0 || at(a, i) < at(a, best)))
			best = i;
		i++;
	}
	if (best < 0)
		return (min);
	return (best);
}

/* Shortest way to the top: n > 0 for n rotations, n < 0 for -n reverse ones. */
static int	shortest(int pos, int size)
{
	if (pos <= size / 2)
		return (pos);
	return (pos - size);
}

static int	absolute(int n)
{
	if (n < 0)
		return (-n);
	return (n);
}

/* Operations for both moves: rr and rrr share the ones in one direction. */
static int	cost(int move_a, int move_b)
{
	if ((move_a < 0) != (move_b < 0))
		return (absolute(move_a) + absolute(move_b));
	if (absolute(move_a) > absolute(move_b))
		return (absolute(move_a));
	return (absolute(move_b));
}

/* Finds the element of b that needs the fewest operations. */
void	find_cheapest(const t_ps *ps, int *best_a, int *best_b)
{
	int	i;
	int	move_a;
	int	move_b;

	*best_a = shortest(insert_position(&ps->a, at(&ps->b, 0)), ps->a.size);
	*best_b = 0;
	i = 1;
	while (i < ps->b.size)
	{
		move_b = shortest(i, ps->b.size);
		if (absolute(move_b) < cost(*best_a, *best_b))
		{
			move_a = insert_position(&ps->a, at(&ps->b, i));
			move_a = shortest(move_a, ps->a.size);
			if (cost(move_a, move_b) < cost(*best_a, *best_b))
			{
				*best_a = move_a;
				*best_b = move_b;
			}
		}
		i++;
	}
}
