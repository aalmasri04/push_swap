/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Prints mistakes / pairs as a rounded percentage with two decimals. */
static void	print_disorder(const t_ps *ps)
{
	long	value;

	value = 0;
	if (ps->pairs > 0)
		value = (ps->mistakes * 10000 + ps->pairs / 2) / ps->pairs;
	put_str(2, "[bench] disorder:  ");
	put_nbr(2, value / 100);
	put_str(2, ".");
	put_nbr(2, value / 10 % 10);
	put_nbr(2, value % 10);
	put_str(2, "%\n");
}

static void	print_strategy(const t_ps *ps)
{
	static const char	*names[4] = {"Simple", "Medium", "Complex",
		"Adaptive"};
	static const char	*classes[3] = {"O(n^2)", "O(n√n)", "O(n log n)"};
	t_strategy			used;

	used = ps->strategy;
	if (used == ADAPTIVE)
		used = pick_regime(ps);
	put_str(2, "[bench] strategy:  ");
	put_str(2, names[ps->strategy]);
	put_str(2, " / ");
	put_str(2, classes[used]);
	put_str(2, "\n");
}

static void	print_counts(const t_ps *ps, t_op first, t_op last)
{
	int	count;
	int	i;

	put_str(2, "[bench]");
	while (first <= last)
	{
		count = 0;
		i = 0;
		while (i < ps->ops_len)
		{
			count += (ps->ops[i] == first);
			i++;
		}
		put_str(2, " ");
		put_str(2, op_name(first));
		put_str(2, ":  ");
		put_nbr(2, count);
		if (first < last)
			put_str(2, " ");
		first++;
	}
	put_str(2, "\n");
}

void	print_bench(const t_ps *ps)
{
	print_disorder(ps);
	print_strategy(ps);
	put_str(2, "[bench] total_ops:  ");
	put_nbr(2, ps->ops_len);
	put_str(2, "\n");
	print_counts(ps, SA, PB);
	print_counts(ps, RA, RRR);
}
