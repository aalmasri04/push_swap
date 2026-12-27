/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*0.4 is printed as 40.00%*/
void	print_disorder(double disorder)
{
	int	number;

	number = disorder * 10000 + 0.5;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(number / 100, 2);
	ft_putstr_fd(".", 2);
	ft_putnbr_fd(number / 10 % 10, 2);
	ft_putnbr_fd(number % 10, 2);
	ft_putendl_fd("%", 2);
}

void	print_strategy(t_bench *bench)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (bench->strategy == SIMPLE)
		ft_putendl_fd("Simple / O(n^2)", 2);
	else if (bench->strategy == MEDIUM)
		ft_putendl_fd("Medium / O(n√n)", 2);
	else if (bench->strategy == COMPLEX)
		ft_putendl_fd("Complex / O(n log n)", 2);
	else if (bench->disorder < 0.2)
		ft_putendl_fd("Adaptive / O(n^2)", 2);
	else if (bench->disorder < 0.5)
		ft_putendl_fd("Adaptive / O(n√n)", 2);
	else
		ft_putendl_fd("Adaptive / O(n log n)", 2);
}

void	print_count(char *name, int count)
{
	ft_putstr_fd(name, 2);
	ft_putnbr_fd(count, 2);
}

void	print_bench(t_bench *bench)
{
	int	total;

	total = bench->sa + bench->sb + bench->ss + bench->pa + bench->pb;
	total += bench->ra + bench->rb + bench->rr;
	total += bench->rra + bench->rrb + bench->rrr;
	print_disorder(bench->disorder);
	print_strategy(bench);
	print_count("[bench] total_ops: ", total);
	print_count("\n[bench] sa: ", bench->sa);
	print_count(" sb: ", bench->sb);
	print_count(" ss: ", bench->ss);
	print_count(" pa: ", bench->pa);
	print_count(" pb: ", bench->pb);
	print_count("\n[bench] ra: ", bench->ra);
	print_count(" rb: ", bench->rb);
	print_count(" rr: ", bench->rr);
	print_count(" rra: ", bench->rra);
	print_count(" rrb: ", bench->rrb);
	print_count(" rrr: ", bench->rrr);
	ft_putendl_fd("", 2);
}
