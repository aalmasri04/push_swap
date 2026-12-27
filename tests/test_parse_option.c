/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_parse_option.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests.h"

int	main(void)
{
	t_bench	bench;

	bench = (t_bench){0};
	check_int("parse_option('--simple', &bench)",
		parse_option("--simple", &bench), 1);
	check_int("bench.strategy == SIMPLE", bench.strategy == SIMPLE, 1);
	check_int("parse_option('42', &bench)", parse_option("42", &bench), 0);
	return (0);
}
