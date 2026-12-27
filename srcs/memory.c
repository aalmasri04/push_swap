/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memory.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:27:46 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_all(t_ps *ps)
{
	free(ps->a.data);
	free(ps->b.data);
	free(ps->ops);
}

void	exit_error(t_ps *ps)
{
	free_all(ps);
	put_str(2, "Error\n");
	exit(1);
}

void	*safe_malloc(t_ps *ps, size_t size)
{
	void	*memory;

	memory = malloc(size);
	if (!memory)
		exit_error(ps);
	return (memory);
}
