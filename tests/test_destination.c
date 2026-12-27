/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_destination.c                                 :+:      :+:    :+:   */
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
	check_int("destination(TOP_A, 2) == BOTTOM_A",
		destination(TOP_A, 2) == BOTTOM_A, 1);
	check_int("destination(TOP_A, 1) == TOP_B",
		destination(TOP_A, 1) == TOP_B, 1);
	check_int("destination(TOP_A, 0) == BOTTOM_B",
		destination(TOP_A, 0) == BOTTOM_B, 1);
	return (0);
}
