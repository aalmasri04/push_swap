/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   record.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	grow_ops(t_ps *ps)
{
	t_op	*bigger;
	int		i;

	bigger = safe_malloc(ps, (ps->ops_cap * 2 + 64) * sizeof(t_op));
	i = 0;
	while (i < ps->ops_len)
	{
		bigger[i] = ps->ops[i];
		i++;
	}
	free(ps->ops);
	ps->ops = bigger;
	ps->ops_cap = ps->ops_cap * 2 + 64;
}

/* Adds op at the end of the list of operations. */
void	record_op(t_ps *ps, t_op op)
{
	if (ps->ops_len == ps->ops_cap)
		grow_ops(ps);
	ps->ops[ps->ops_len] = op;
	ps->ops_len++;
}
