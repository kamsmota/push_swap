# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mafvicen <mafvicen@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 10:51:49 by mafvicen          #+#    #+#              #
#    Updated: 2026/11/30 10:51:49 by mafvicen         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME   = push_swap
CC     = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT_DIR = libft
LIBFT     = $(LIBFT_DIR)/libft.a

INCLUDES = -I. -I$(LIBFT_DIR)

SRCS = ft_main.c \
		ft_utils.c \
		ft_check_argv.c \
		ft_create_list.c \
		ft_disorder.c \
		ft_rank.c \
		ft_assign_numbers.c \
		operations/push.c \
		operations/swap.c \
		operations/rotate.c \
		operations/reverse_rotate.c \
		stats/ft_bench.c \
		stats/ft_count_operations.c \
		sorting/ft_radix_sort.c \
		sorting/ft_simple_sort.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re