/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_parse_option.c                                :+:      :+:    :+:   */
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
	check_int("parse_option(&ps, '--simple')",
		parse_option(&ps, "--simple"), 1);
	check_int("ps.strategy == SIMPLE", ps.strategy == SIMPLE, 1);
	check_int("parse_option(&ps, '42')", parse_option(&ps, "42"), 0);
	return (0);
}
