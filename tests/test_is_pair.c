/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_is_pair.c                                     :+:      :+:    :+:   */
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
	check_int("is_pair(RA, RB, RA, RB)", is_pair(RA, RB, RA, RB), 1);
	check_int("is_pair(RB, RA, RA, RB)", is_pair(RB, RA, RA, RB), 1);
	check_int("is_pair(RA, RA, RA, RB)", is_pair(RA, RA, RA, RB), 0);
	return (0);
}
