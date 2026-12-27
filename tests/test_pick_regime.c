/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_pick_regime.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:31:30 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:31:30 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"

int	main(void)
{
	t_ps	ps;

	ps = (t_ps){0};
	ps.pairs = 10;
	ps.mistakes = 1;
	check_int("pick_regime(&ps) == SIMPLE", pick_regime(&ps) == SIMPLE, 1);
	ps.mistakes = 2;
	check_int("pick_regime(&ps) == MEDIUM", pick_regime(&ps) == MEDIUM, 1);
	ps.mistakes = 5;
	check_int("pick_regime(&ps) == COMPLEX", pick_regime(&ps) == COMPLEX, 1);
	return (0);
}
