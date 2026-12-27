/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	str_len(const char *s)
{
	size_t	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

int	str_equal(const char *s1, const char *s2)
{
	while (*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return (*s1 == *s2);
}

void	put_str(int fd, const char *s)
{
	if (write(fd, s, str_len(s)) < 0)
		return ;
}

/* Only used for counters, so n is never negative. */
void	put_nbr(int fd, long n)
{
	char	digit;

	if (n >= 10)
		put_nbr(fd, n / 10);
	digit = '0' + n % 10;
	if (write(fd, &digit, 1) < 0)
		return ;
}
