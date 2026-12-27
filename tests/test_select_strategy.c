/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_select_strategy.c                             :+:      :+:    :+:   */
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
	select_strategy(&ps, MEDIUM);
	check_int("ps.strategy == MEDIUM", ps.strategy == MEDIUM, 1);
	check_int("ps.selected", ps.selected, 1);
	return (0);
}
