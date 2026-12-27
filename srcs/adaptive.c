/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Counts the pairs that are in the wrong order, before any move. */
void	compute_disorder(t_ps *ps)
{
	int	i;
	int	j;

	i = 0;
	while (i < ps->a.size)
	{
		j = i + 1;
		while (j < ps->a.size)
		{
			ps->pairs++;
			if (at(&ps->a, i) > at(&ps->a, j))
				ps->mistakes++;
			j++;
		}
		i++;
	}
}

/* Integer form of: disorder < 0.2, disorder < 0.5, disorder >= 0.5. */
t_strategy	pick_regime(const t_ps *ps)
{
	if (ps->mistakes * 5 < ps->pairs || ps->pairs == 0)
		return (SIMPLE);
	if (ps->mistakes * 2 < ps->pairs)
		return (MEDIUM);
	return (COMPLEX);
}

void	sort_stack(t_ps *ps)
{
	t_strategy	strategy;

	strategy = ps->strategy;
	if (strategy == ADAPTIVE)
		strategy = pick_regime(ps);
	if (ps->strategy == ADAPTIVE && ps->a.size <= 5)
		sort_small(ps);
	else if (strategy == SIMPLE)
		sort_simple(ps);
	else if (strategy == MEDIUM)
		sort_medium(ps);
	else
		sort_complex(ps, (t_chunk){TOP_A, 0, ps->a.size});
}
