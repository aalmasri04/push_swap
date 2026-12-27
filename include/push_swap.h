/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aalmasri04 <marvin@42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 10:42:48 by aalmasri04        #+#    #+#             */
/*   Updated: 2026/12/27 10:42:48 by aalmasri04       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
}	t_stack;

/*What the program has to do, and how many times it used each operation*/
typedef struct s_bench
{
	int		show;
	int		strategy;
	double	disorder;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_bench;

/*Parsing*/
void	parse_args(int argc, char **argv, t_stack **a, t_bench *bench);
int		parse_option(char *arg, t_bench *bench);
int		parse_numbers(char *str, t_stack **a);
int		read_number(char **str, long *number);
int		has_duplicates(t_stack *stack);

/*Algorithms*/
void	indexing(t_stack *stack);
double	compute_disorder(t_stack *stack);

/*Stack utilities*/
t_stack	*stack_new(int value);
void	stack_add_back(t_stack **stack, t_stack *new);
void	stack_add_front(t_stack **stack, t_stack *new);
t_stack	*stack_last(t_stack *stack);
int		stack_size(t_stack *stack);
void	stack_clear(t_stack **stack);
void	print_stack(t_stack *stack);
int		is_sorted(t_stack *stack);
int		find_position(t_stack *stack, int index);

/*Swap*/
int		swap(t_stack *stack);
void	sa(t_stack **a, t_bench *bench);
void	sb(t_stack **b, t_bench *bench);
void	ss(t_stack **a, t_stack **b, t_bench *bench);

/*Push*/
void	push(t_stack **destination, t_stack **source);
void	pa(t_stack **a, t_stack **b, t_bench *bench);
void	pb(t_stack **b, t_stack **a, t_bench *bench);

/*Rotate*/
void	rotate(t_stack **stack);
void	ra(t_stack **a, t_bench *bench);
void	rb(t_stack **b, t_bench *bench);
void	rr(t_stack **a, t_stack **b, t_bench *bench);

/*Reverse rotate*/
void	reverse_rotate(t_stack **stack);
void	rra(t_stack **a, t_bench *bench);
void	rrb(t_stack **b, t_bench *bench);
void	rrr(t_stack **a, t_stack **b, t_bench *bench);

/*Sorting*/
void	sort_stack(t_stack **a, t_stack **b, t_bench *bench);
void	sort_adaptive(t_stack **a, t_stack **b, t_bench *bench);
void	sort_simple(t_stack **a, t_stack **b, t_bench *bench);
void	sort_three(t_stack **a, t_bench *bench);
void	index_to_top_a(t_stack **a, int index, t_bench *bench);
void	sort_medium(t_stack **a, t_stack **b, t_bench *bench);
int		window_size(int size);
void	push_to_b(t_stack **a, t_stack **b, t_bench *bench);
void	index_to_top_b(t_stack **b, int index, t_bench *bench);
void	sort_complex(t_stack **a, t_stack **b, t_bench *bench);

/*Utils*/
void	error_exit(t_stack **a);
void	ft_putstr_fd(char *str, int fd);
void	ft_putendl_fd(char *str, int fd);
void	ft_putnbr_fd(int number, int fd);
int		same_string(char *s1, char *s2);
void	print_bench(t_bench *bench);
void	print_disorder(double disorder);
void	print_strategy(t_bench *bench);
void	print_count(char *name, int count);

#endif
