/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
**Radix sort on the bits of the index, starting with the last bit.
**For each bit: 0 goes to b, 1 stays in a, then everything comes back to a.
*/
void	sort_complex(t_stack **a, t_stack **b, t_bench *bench)
{
	int	size;
	int	bit;
	int	i;

	size = stack_size(*a);
	bit = 0;
	while (!is_sorted(*a))
	{
		i = 0;
		while (i < size)
		{
			if (((*a)->index >> bit) % 2 == 0)
				pb(b, a, bench);
			else
				ra(a, bench);
			i++;
		}
		while (*b != NULL)
			pa(a, b, bench);
		bit++;
	}
}
