/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_parse_args.c                                  :+:      :+:    :+:   */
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
	char	*argv[3];

	ps = (t_ps){0};
	argv[0] = "push_swap";
	argv[1] = "--bench";
	argv[2] = "3 1 2";
	parse_args(&ps, 3, argv, 1);
	check_stack("a", &ps.a, "3 1 2");
	check_int("ps.bench", ps.bench, 1);
	free_all(&ps);
	return (0);
}
