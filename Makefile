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
BONUS     = checker
CC        = cc
CFLAGS    = -Wall -Wextra -Werror -g -I. -Ilibft -Ichecker
LIBFT     = libft/libft.a

<<<<<<< HEAD
COMMON_SRCS = ft_create_list.c ft_disorder.c ft_utils.c \
              operations/push.c operations/swap.c \
              operations/rotate.c operations/reverse_rotate.c \
              ft_rank.c ft_create_pile.c ft_check_str.c \
              ft_check_argv.c
=======
SRCS   = ft_main.c ft_create_list.c ft_disorder.c \
         ft_utils.c operations/push.c operations/swap.c \
         operations/rotate.c operations/reverse_rotate.c ft_rank.c \
		 stats/ft_bench.c sorting/ft_radix_sort.c \
		 sorting/ft_simple_sort.c sorting/ft_utils_sort.c medium/ft_medium.c \
		 ft_create_pile.c ft_choose_alg.c ft_printstr_strderr.c \
		 ft_printp_strderr.c ft_conversion_strderr.c ft_choice_strderr.c \
		 ft_printnbr_strderr.c ft_printf_strderr.c  ft_countdigits_strderr.c \
		 medium/ft_utils.c ft_printdouble_strderr.c ft_printc_strderr.c ft_check_str.c \
		 ft_check_argv.c ft_bench_all.c ft_few_nbr.c
>>>>>>> b70aaa7462a3d8ab5f71b56cfeac4069b285ad7e

PUSH_SRCS = ft_main.c $(COMMON_SRCS) \
            stats/ft_bench.c sorting/ft_radix_sort.c \
            sorting/ft_simple_sort.c sorting/ft_utils_sort.c \
            medium/ft_medium.c medium/ft_utils.c \
            ft_choose_alg.c ft_printstr_strderr.c \
            ft_printp_strderr.c ft_conversion_strderr.c \
            ft_choice_strderr.c ft_printnbr_strderr.c \
            ft_printf_strderr.c ft_countdigits_strderr.c \
            ft_printdouble_strderr.c ft_printc_strderr.c \
            ft_bench_all.c

BONUS_SRCS = checker_src/ft_checker.c \
             checker_src/checker_read.c \
             checker_src/checker_apply.c \
             $(COMMON_SRCS) \
             stats/ft_bench.c

OBJS = $(PUSH_SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

bonus: $(BONUS)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(BONUS): $(BONUS_OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $(BONUS)

$(LIBFT):
	$(MAKE) -C libft

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

checker/%.o: checker/%.c push_swap.h checker/checker.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)
	$(MAKE) -C libft clean

fclean: clean
	rm -f $(NAME) $(BONUS)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all bonus clean fclean re
