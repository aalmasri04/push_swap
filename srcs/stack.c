/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Element i of the stack, 0 being the top and size - 1 the bottom. */
int	at(const t_stack *s, int i)
{
	return (s->data[(s->head + i) % s->cap]);
}

void	stack_swap(t_stack *s)
{
	int	second;
	int	tmp;

	if (s->size < 2)
		return ;
	second = (s->head + 1) % s->cap;
	tmp = s->data[s->head];
	s->data[s->head] = s->data[second];
	s->data[second] = tmp;
}

void	stack_push(t_stack *from, t_stack *to)
{
	if (from->size == 0)
		return ;
	to->head = (to->head - 1 + to->cap) % to->cap;
	to->data[to->head] = from->data[from->head];
	to->size++;
	from->head = (from->head + 1) % from->cap;
	from->size--;
}

void	stack_rotate(t_stack *s)
{
	if (s->size < 2)
		return ;
	s->data[(s->head + s->size) % s->cap] = s->data[s->head];
	s->head = (s->head + 1) % s->cap;
}

void	stack_reverse_rotate(t_stack *s)
{
	int	bottom;

	if (s->size < 2)
		return ;
	bottom = s->data[(s->head + s->size - 1) % s->cap];
	s->head = (s->head - 1 + s->cap) % s->cap;
	s->data[s->head] = bottom;
}
