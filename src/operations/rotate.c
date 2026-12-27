/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack **stack)
{
	t_stack	*head;
	t_stack	*tail;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	head = *stack;
	*stack = (*stack)->next;
	tail = stack_last(*stack);
	tail->next = head;
	head->next = NULL;
}

void	ra(t_stack **a, t_bench *bench)
{
	rotate(a);
	ft_putendl_fd("ra", 1);
	bench->ra++;
}

void	rb(t_stack **b, t_bench *bench)
{
	rotate(b);
	ft_putendl_fd("rb", 1);
	bench->rb++;
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	rotate(a);
	rotate(b);
	ft_putendl_fd("rr", 1);
	bench->rr++;
}
