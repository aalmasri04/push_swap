/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

/* Every instruction is read before the first one is executed. */
static void	read_all_ops(t_ps *ps)
{
	t_op	op;

	while (read_op(ps, &op))
		record_op(ps, op);
}

int	main(int argc, char **argv)
{
	t_ps	ps;
	int		i;

	ps = (t_ps){0};
	parse_args(&ps, argc, argv, 0);
	if (ps.a.size > 0)
	{
		replace_by_ranks(&ps);
		read_all_ops(&ps);
		i = 0;
		while (i < ps.ops_len)
			apply_op(&ps, ps.ops[i++]);
		if (is_sorted(&ps.a) && ps.b.size == 0)
			put_str(1, "OK\n");
		else
			put_str(1, "KO\n");
	}
	free_all(&ps);
	return (0);
}
