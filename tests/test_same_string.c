/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_same_string.c                                 :+:      :+:    :+:   */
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
	check_int("same_string('ra', 'ra')", same_string("ra", "ra"), 1);
	check_int("same_string('ra', 'rra')", same_string("ra", "rra"), 0);
	return (0);
}
