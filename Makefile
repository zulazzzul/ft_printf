# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/06/10 03:25:21 by nd-abreu          #+#    #+#              #
#    Updated: 2026/06/10 22:46:42 by nd-abreu         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #




NAME = libftprintf.a

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRCS =	ft_putnbr.c \
		ft_putchar.c \
		ft_puthex.c \
		ft_putnbr_unsigned.c \
		ft_putptr.c \
		ft_putstr.c \
		ft_printf.c \

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re