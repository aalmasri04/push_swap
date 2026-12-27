/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*Rotates a, by the shortest side, until this index is on top*/
void	index_to_top_a(t_stack **a, int index, t_bench *bench)
{
	int	position;
	int	size;

	position = find_position(*a, index);
	size = stack_size(*a);
	while ((*a)->index != index)
	{
		if (position <= size / 2)
			ra(a, bench);
		else
			rra(a, bench);
	}
}

/*Puts the biggest at the bottom, then swaps the other two if needed*/
void	sort_three(t_stack **a, t_bench *bench)
{
	int	first;
	int	second;
	int	third;

	if (stack_size(*a) == 3)
	{
		first = (*a)->value;
		second = (*a)->next->value;
		third = (*a)->next->next->value;
		if (first > second && first > third)
			ra(a, bench);
		else if (second > first && second > third)
			rra(a, bench);
	}
	if ((*a)->value > (*a)->next->value)
		sa(a, bench);
}

/*Selection sort: pushes the smallest to b until a is easy to sort*/
void	sort_simple(t_stack **a, t_stack **b, t_bench *bench)
{
	int	smallest;

	smallest = 0;
	while (stack_size(*a) > 3 && !is_sorted(*a))
	{
		index_to_top_a(a, smallest, bench);
		if (!is_sorted(*a))
		{
			pb(b, a, bench);
			smallest++;
		}
	}
	if (!is_sorted(*a))
		sort_three(a, bench);
	while (*b != NULL)
		pa(a, b, bench);
}
