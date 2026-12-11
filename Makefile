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

SRCS   = ft_main.c ft_create_list.c ft_disorder.c \
         ft_utils.c push.c swap.c \
         rotate.c reverse_rotate.c ft_rank.c \
		 ft_bench.c ft_radix_sort.c \
		 ft_simple_sort.c ft_utils_sort.c ft_medium.c \
		 ft_create_pile.c ft_choose_alg.c ft_printstr_strderr.c \
		 ft_printp_strderr.c ft_conversion_strderr.c ft_choice_strderr.c \
		 ft_printnbr_strderr.c ft_printf_strderr.c  ft_countdigits_strderr.c \
		 ft_utils_medium.c ft_printdouble_strderr.c ft_printc_strderr.c ft_check_str.c \
		 ft_check_argv.c ft_bench_all.c ft_few_nbr.c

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