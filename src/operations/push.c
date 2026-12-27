/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_stack **destination, t_stack **source)
{
	t_stack	*tmp;

	if (!destination || !source || !*source)
		return ;
	tmp = *source;
	*source = (*source)->next;
	tmp->next = *destination;
	*destination = tmp;
}

void	pa(t_stack **a, t_stack **b, t_bench *bench)
{
	push(a, b);
	ft_putendl_fd("pa", 1);
	bench->pa++;
}

void	pb(t_stack **b, t_stack **a, t_bench *bench)
{
	push(b, a);
	ft_putendl_fd("pb", 1);
	bench->pb++;
}
