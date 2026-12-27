/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	swap(t_stack *stack)
{
	t_stack	*first;
	t_stack	*second;
	int		tmp_value;
	int		tmp_index;

	if (!stack || !stack->next)
		return (0);
	first = stack;
	second = stack->next;
	tmp_value = second->value;
	tmp_index = second->index;
	second->value = first->value;
	second->index = first->index;
	first->value = tmp_value;
	first->index = tmp_index;
	return (1);
}

void	sa(t_stack **a, t_bench *bench)
{
	swap(*a);
	ft_putendl_fd("sa", 1);
	bench->sa++;
}

void	sb(t_stack **b, t_bench *bench)
{
	swap(*b);
	ft_putendl_fd("sb", 1);
	bench->sb++;
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	swap(*a);
	swap(*b);
	ft_putendl_fd("ss", 1);
	bench->ss++;
}
