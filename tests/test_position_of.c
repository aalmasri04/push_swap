/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_position_of.c                                 :+:      :+:    :+:   */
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

	start(&ps, 3, (int []){2, 0, 1});
	check_int("position_of(&ps.a, 2)", position_of(&ps.a, 2), 0);
	check_int("position_of(&ps.a, 1)", position_of(&ps.a, 1), 2);
	free_all(&ps);
	return (0);
}
