# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/13 12:54:03 by atrombel          #+#    #+#              #
#    Updated: 2026/02/13 12:54:08 by atrombel         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #


CC = cc
CFLAGS = -Wall -Wextra -Werror
SOURCE = push_swap.c push_swap_utils1.c ft_parser_swap.c push_swap_operations_1.c \
 			push_swap_operations_2.c push_swap_operations_3.c push_swap_radix_1.c \
			push_swap_utils2.c
NAME = push_swap
LIBFT_PATH = ./libft
LIBFT = $(LIBFT_PATH)/libft.a
INCLUDE = -I. -I./libft

all: $(NAME)

$(NAME): $(LIBFT) $(SOURCE)
	$(CC) $(SOURCE) $(INCLUDE) -L$(LIBFT_PATH) -lft -o $@

$(LIBFT): FORCE
	make -C $(LIBFT_PATH) all

clean:
	make -C $(LIBFT_PATH) clean


fclean: clean
	rm -rf $(NAME)

re: fclean all

.PHONY: all clean re fclean FORCE
