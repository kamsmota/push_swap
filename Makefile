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

NAME      = push_swap
CC        = cc
CFLAGS    = -Wall -Wextra -Werror -g -I. -Ilibft
LIBFT     = libft/libft.a

SRCS   = ft_main.c ft_check_argv.c ft_create_list.c ft_disorder.c \
         ft_utils.c operations/push.c operations/swap.c \
         operations/rotate.c operations/reverse_rotate.c ft_rank.c \
		 stats/ft_count_operations.c stats/ft_bench.c sorting/ft_radix_sort.c \
		 sorting/ft_simple_sort.c sorting/ft_utils_sort.c medium/ft_medium.c medium/ft_utils.c \
		 ft_create_pile.c

OBJS   = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT): FORCE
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

.PHONY: all clean fclean re FORCE