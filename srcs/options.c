/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   options.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	select_strategy(t_ps *ps, t_strategy strategy)
{
	if (ps->selected)
		exit_error(ps);
	ps->selected = 1;
	ps->strategy = strategy;
}

/* Returns 1 when arg was an option, 0 when it has to be read as numbers. */
int	parse_option(t_ps *ps, const char *arg)
{
	if (str_equal(arg, "--bench"))
		ps->bench = 1;
	else if (str_equal(arg, "--simple"))
		select_strategy(ps, SIMPLE);
	else if (str_equal(arg, "--medium"))
		select_strategy(ps, MEDIUM);
	else if (str_equal(arg, "--complex"))
		select_strategy(ps, COMPLEX);
	else if (str_equal(arg, "--adaptive"))
		select_strategy(ps, ADAPTIVE);
	else
		return (0);
	return (1);
}
