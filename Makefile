# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kams <kams@student.42.fr>                  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 10:51:49 by mafvicen          #+#    #+#              #
#    Updated: 2026/12/02 15:15:03 by kams             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME   = push_swap
CC     = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT  = libft/libft.a

SRCS   = ft_main.c ft_check_argv.c ft_create_list.c ft_disorder.c \
         ft_utils.c operations/push.c operations/swap.c \
         operations/rotate.c operations/reverse_rotate.c ft_rank.c \
		 stats/ft_count_operations.c stats/bench.c \

OBJS   = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C libft

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(MAKE) -C libft clean
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all clean fclean re
