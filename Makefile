# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ameine <ameine@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/01 23:14:15 by ameine            #+#    #+#              #
#    Updated: 2025/11/11 17:18:31 by ameine           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc

CFLAGS = -Wall -Wextra -Werror

NAME = libftprintf.a

SRC_Files = ft_printf.c \
src/ft_write_char.c \
src/ft_write_decimal.c \
src/ft_write_string.c \
src/ft_write_pointer.c \
src/ft_putnbr_fd.c \
src/ft_putstr_fd.c \
src/ft_strlen.c \
src/ft_dec_to_hex.c \
src/ft_write_int.c \
src/ft_write_un_decimal.c \
src/ft_write_hex_upper.c \
src/ft_write_hex_lower.c


OBJECT = $(SRC_Files:.c=.o)

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJECT)
	ar rcs $(NAME) $(OBJECT)


%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@


clean:
	rm -f $(OBJECT) a.out
	find . -type f \( ! \( -name '*.c' -o -name '*.h' -o -name 'Makefile' \) -o -name 'main.c' \)


fclean: clean
	rm -f $(NAME)

re: fclean all
