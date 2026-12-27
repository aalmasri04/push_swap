/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*Pairs in the wrong order / all pairs: 0 is sorted, 1 is reversed*/
double	compute_disorder(t_stack *stack)
{
	t_stack	*compare;
	double	mistakes;
	double	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	while (stack != NULL)
	{
		compare = stack->next;
		while (compare != NULL)
		{
			total_pairs++;
			if (stack->value > compare->value)
				mistakes++;
			compare = compare->next;
		}
		stack = stack->next;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}
