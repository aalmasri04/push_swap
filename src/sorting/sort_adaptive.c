/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*Chooses the algorithm from the disorder*/
void	sort_adaptive(t_stack **a, t_stack **b, t_bench *bench)
{
	if (bench->disorder < 0.2 || stack_size(*a) <= 5)
		sort_simple(a, b, bench);
	else if (bench->disorder < 0.5)
		sort_medium(a, b, bench);
	else
		sort_complex(a, b, bench);
}

void	sort_stack(t_stack **a, t_stack **b, t_bench *bench)
{
	if (bench->strategy == SIMPLE)
		sort_simple(a, b, bench);
	else if (bench->strategy == MEDIUM)
		sort_medium(a, b, bench);
	else if (bench->strategy == COMPLEX)
		sort_complex(a, b, bench);
	else
		sort_adaptive(a, b, bench);
}
