/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tests.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:31:30 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:31:30 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TESTS_H
# define TESTS_H

# include <stdio.h>
# include "push_swap.h"
# include "checker_bonus.h"

/* Helpers used by the test mains */
void		start(t_ps *ps, int n, const int *values);
void		check_int(const char *what, long got, long expected);
void		check_stack(const char *name, const t_stack *s,
				const char *expected);
void		feed_stdin(const char *text);

/* Static functions, made visible to the tests by run.sh */
int			absolute(int n);
void		allocate_stacks(t_ps *ps, int argc, char **argv);
void		compute_lengths(const t_stack *a, int *len, int *prev);
int			cost(int move_a, int move_b);
t_place		destination(t_place from, int third);
void		finish_chunk(t_ps *ps, t_chunk chunk);
void		grow_ops(t_ps *ps);
int			insert_position(const t_stack *a, int rank);
int			is_pair(t_op last, t_op op, t_op x, t_op y);
int			is_space(char c);
int			longest_end(const int *len, int size);
int			merge_with_last(t_ps *ps, t_op op);
void		print_counts(const t_ps *ps, t_op first, t_op last);
void		print_disorder(const t_ps *ps);
void		print_strategy(const t_ps *ps);
void		push_by_window(t_ps *ps, int window);
void		push_unkept(t_ps *ps, const int *keep);
void		read_all_ops(t_ps *ps);
int			read_int(t_ps *ps, const char **s);
int			read_line(t_ps *ps, char *line);
void		read_numbers(t_ps *ps, const char *s);
void		rotate_both(t_ps *ps, int move_a, int move_b);
void		select_strategy(t_ps *ps, t_strategy strategy);
int			shortest(int pos, int size);
void		sort_three(t_ps *ps);
void		split(t_ps *ps, t_chunk chunk, t_chunk *sub);
int			window_size(int n);

#endif
