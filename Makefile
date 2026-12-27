# **************************************************************************** #
#                                                                              #
#                                                          :::      ::::::::   #
#   Makefile                                             :+:      :+:    :+:   #
#                                                      +:+ +:+         +:+     #
#   By: aalmasri04 <marvin@42.fr>                    +#+  +:+       +#+        #
#                                                  +#+#+#+#+#+   +#+           #
#   Created: 2026/12/27 10:24:12 by aalmasri04          #+#    #+#             #
#   Updated: 2026/12/27 10:28:38 by aalmasri04         ###   ########.fr       #
#                                                                              #
# **************************************************************************** #

NAME		= push_swap
BONUS_NAME	= checker

CC			= cc
CFLAGS		= -Wall -Wextra -Werror
CPPFLAGS	= -Iincludes -Ibonus -MMD -MP

COMMON		= srcs/parse.c srcs/options.c srcs/ranks.c srcs/stack.c \
			  srcs/operations.c srcs/record.c srcs/helpers.c srcs/output.c \
			  srcs/utils.c srcs/memory.c
SRCS		= $(COMMON) srcs/main.c srcs/adaptive.c srcs/sort_small.c \
			  srcs/sort_simple.c srcs/longest_run.c srcs/cheapest.c \
			  srcs/sort_medium.c srcs/sort_complex.c srcs/move.c srcs/bench.c
BONUS_SRCS	= $(COMMON) bonus/checker_bonus.c bonus/read_op_bonus.c

OBJ_DIR		= obj
OBJS		= $(SRCS:%.c=$(OBJ_DIR)/%.o)
BONUS_OBJS	= $(BONUS_SRCS:%.c=$(OBJ_DIR)/%.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(BONUS_OBJS) -o $(BONUS_NAME)

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re

-include $(sort $(OBJS:.o=.d) $(BONUS_OBJS:.o=.d))
