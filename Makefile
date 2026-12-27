# **************************************************************************** #
#                                                                              #
#                                                          :::      ::::::::   #
#   Makefile                                             :+:      :+:    :+:   #
#                                                      +:+ +:+         +:+     #
#   By: aalmasri04 <marvin@42.fr>                    +#+  +:+       +#+        #
#                                                  +#+#+#+#+#+   +#+           #
#   Created: 2026/12/27 10:42:48 by aalmasri04          #+#    #+#             #
#   Updated: 2026/12/27 10:42:48 by aalmasri04         ###   ########.fr       #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap

CC		= cc
CFLAGS	= -Wall -Wextra -Werror -Iinclude

SRCS	= src/main.c \
		  src/algorithms/disorder.c \
		  src/algorithms/indexing.c \
		  src/operations/push.c \
		  src/operations/reverse_rotate.c \
		  src/operations/rotate.c \
		  src/operations/swap.c \
		  src/parsing/parsing.c \
		  src/sorting/sort_adaptive.c \
		  src/sorting/sort_complex.c \
		  src/sorting/sort_medium.c \
		  src/sorting/sort_simple.c \
		  src/stack/stack_init.c \
		  src/stack/stack_utils.c \
		  src/utils/bench.c \
		  src/utils/error.c \
		  src/utils/free.c \
		  src/utils/print.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c include/push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
