# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/05/18 00:21:27 by keschouf          #+#    #+#              #
#    Updated: 2023/05/18 00:33:54 by keschouf         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = gcc
CFLAGS += -Wall -Werror -Wextra -I .
SRC =	check.c \
		check2.c \
		chunks.c \
		main.c \
		push_ope.c \
		push_swap.c \
		rotate_ope.c \
		small_list.c \
		small_list_utils.c \
		swap_ope.c \
		utils.c \
		utils2.c
OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
