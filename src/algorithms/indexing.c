/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*The index is the number of smaller values: 0 is the smallest number*/
void	indexing(t_stack *stack)
{
	t_stack	*current;
	t_stack	*compare;
	int		counter;

	current = stack;
	while (current != NULL)
	{
		counter = 0;
		compare = stack;
		while (compare != NULL)
		{
			if (current->value > compare->value)
				counter++;
			compare = compare->next;
		}
		current->index = counter;
		current = current->next;
	}
}
