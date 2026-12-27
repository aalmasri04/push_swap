/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:24:12 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:28:38 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR,
	OP_COUNT
}	t_op;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef enum e_place
{
	TOP_A,
	BOTTOM_A,
	TOP_B,
	BOTTOM_B
}	t_place;

/* Circular array: the top is data[head], the next one data[head + 1]... */
typedef struct s_stack
{
	int	*data;
	int	head;
	int	size;
	int	cap;
}	t_stack;

/* A group of `size` elements holding the ranks low .. low + size - 1. */
typedef struct s_chunk
{
	t_place	place;
	int		low;
	int		size;
}	t_chunk;

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	t_op		*ops;
	int			ops_len;
	int			ops_cap;
	t_strategy	strategy;
	int			selected;
	int			bench;
	long		mistakes;
	long		pairs;
}	t_ps;

/* Parsing */
void		parse_args(t_ps *ps, int argc, char **argv, int allow_options);
int			parse_option(t_ps *ps, const char *arg);
void		replace_by_ranks(t_ps *ps);

/* Stack primitives */
int			at(const t_stack *s, int i);
void		stack_swap(t_stack *s);
void		stack_push(t_stack *from, t_stack *to);
void		stack_rotate(t_stack *s);
void		stack_reverse_rotate(t_stack *s);

/* Operations */
void		apply_op(t_ps *ps, t_op op);
void		record_op(t_ps *ps, t_op op);
void		do_op(t_ps *ps, t_op op);
const char	*op_name(t_op op);
void		print_ops(const t_ps *ps);

/* Helpers shared by the strategies */
int			is_sorted(const t_stack *s);
int			position_of(const t_stack *s, int rank);
void		bring_to_top_a(t_ps *ps, int pos);
void		bring_to_top_b(t_ps *ps, int pos);

/* Strategies */
void		compute_disorder(t_ps *ps);
t_strategy	pick_regime(const t_ps *ps);
void		sort_stack(t_ps *ps);
void		sort_small(t_ps *ps);
void		sort_simple(t_ps *ps);
void		mark_longest_run(t_ps *ps, int *keep);
void		find_cheapest(const t_ps *ps, int *best_a, int *best_b);
void		sort_medium(t_ps *ps);
void		sort_complex(t_ps *ps, t_chunk chunk);
void		move_element(t_ps *ps, t_place from, t_place to);

/* Output and memory */
void		print_bench(const t_ps *ps);
void		put_str(int fd, const char *s);
void		put_nbr(int fd, long n);
size_t		str_len(const char *s);
int			str_equal(const char *s1, const char *s2);
void		*safe_malloc(t_ps *ps, size_t size);
void		free_all(t_ps *ps);
void		exit_error(t_ps *ps);

#endif
