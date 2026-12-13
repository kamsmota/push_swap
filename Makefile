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

NAME        = push_swap
BONUS       = checker

CC          = cc
CFLAGS      = -Wall -Wextra -Werror -g -I. -Ilibft
RM          = rm -f

LIBFT       = libft/libft.a

COMMON_SRCS = ft_create_list.c \
              ft_disorder.c \
              ft_utils.c \
              push.c \
              swap.c \
              rotate.c \
              reverse_rotate.c \
              ft_rank.c \
              ft_create_pile.c \
              ft_check_str.c \
              ft_check_argv.c \
              ft_few_nbr.c \
              ft_bench.c

PUSH_SRCS = ft_main.c \
            $(COMMON_SRCS) \
            ft_radix_sort.c \
            ft_simple_sort.c \
            ft_utils_sort.c \
            ft_medium.c \
            ft_utils_medium.c \
            ft_choose_alg.c \
            ft_bench_all.c \
            ft_printstr_strderr.c \
            ft_printp_strderr.c \
            ft_conversion_strderr.c \
            ft_choice_strderr.c \
            ft_printnbr_strderr.c \
            ft_printf_strderr.c \
            ft_countdigits_strderr.c \
            ft_printdouble_strderr.c \
            ft_printc_strderr.c

PUSH_OBJS   = $(PUSH_SRCS:.c=.o)

BONUS_SRCS = ft_checker.c \
             checker_read.c \
             checker_apply.c \
             $(COMMON_SRCS) \
             ft_utils_sort.c

BONUS_OBJS  = $(BONUS_SRCS:.c=.o)

all: $(NAME)

bonus: $(BONUS)

$(NAME): $(PUSH_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(PUSH_OBJS) $(LIBFT) -o $(NAME)

$(BONUS): $(BONUS_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $(BONUS)

$(LIBFT):
	$(MAKE) -C libft

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(PUSH_OBJS): push_swap.h

$(BONUS_OBJS): push_swap.h

ft_checker.o checker_read.o checker_apply.o: checker.h

clean:
	$(RM) $(PUSH_OBJS) $(BONUS_OBJS)
	$(MAKE) -C libft clean

fclean: clean
	$(RM) $(NAME) $(BONUS)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all bonus clean fclean re
