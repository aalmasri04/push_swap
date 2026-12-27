/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ranks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Replaces every value by its rank: 0 for the smallest, size - 1 for the
** biggest. Two equal values are an error.
*/
void	replace_by_ranks(t_ps *ps)
{
	int	i;
	int	j;
	int	rank;

	i = 0;
	while (i < ps->a.size)
	{
		rank = 0;
		j = 0;
		while (j < ps->a.size)
		{
			if (i != j && ps->a.data[i] == ps->a.data[j])
				exit_error(ps);
			if (ps->a.data[j] < ps->a.data[i])
				rank++;
			j++;
		}
		ps->b.data[i] = rank;
		i++;
	}
	while (i-- > 0)
		ps->a.data[i] = ps->b.data[i];
}
