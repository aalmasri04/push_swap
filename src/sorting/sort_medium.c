/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*1.5 * square root of size*/
int	window_size(int size)
{
	int	root;

	root = 1;
	while (root * root < size)
		root++;
	return (root * 3 / 2);
}

/*
**Pushes the small indexes first. "pushed" is how many are already in b:
**index <= pushed          -> push it and send it to the bottom of b
**index <= pushed + window -> push it and leave it on top of b
**bigger                   -> too early, rotate a
*/
void	push_to_b(t_stack **a, t_stack **b, t_bench *bench)
{
	int	pushed;
	int	window;

	pushed = 0;
	window = window_size(stack_size(*a));
	while (*a != NULL)
	{
		if ((*a)->index <= pushed)
		{
			pb(b, a, bench);
			rb(b, bench);
			pushed++;
		}
		else if ((*a)->index <= pushed + window)
		{
			pb(b, a, bench);
			pushed++;
		}
		else
			ra(a, bench);
	}
}

/*Rotates b, by the shortest side, until this index is on top*/
void	index_to_top_b(t_stack **b, int index, t_bench *bench)
{
	int	position;
	int	size;

	position = find_position(*b, index);
	size = stack_size(*b);
	while ((*b)->index != index)
	{
		if (position <= size / 2)
			rb(b, bench);
		else
			rrb(b, bench);
	}
}

/*Chunk sort: fills b window by window, then takes back the biggest first*/
void	sort_medium(t_stack **a, t_stack **b, t_bench *bench)
{
	int	biggest;

	biggest = stack_size(*a) - 1;
	push_to_b(a, b, bench);
	while (biggest >= 0)
	{
		index_to_top_b(b, biggest, bench);
		pa(a, b, bench);
		biggest--;
	}
}
