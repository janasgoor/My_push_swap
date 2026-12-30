# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/05 11:40:31 by mabani-h          #+#    #+#              #
#    Updated: 2026/11/23 14:36:37 by jabu-ham         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap.a

CC = cc 
CFLAGS = -Wall -Wextra -Werror -I.

SRC = parsing/input_utils.c\
      parsing/inputdata.c\
      operations/op_rev_rotate.c\
      operations/op_rotate.c\
      operations/stack_utils.c\
      operations/op_push.c\
      operations/op_swap.c\
      operations/sort_utils.c\
      Required_strategies/sort_simple.c\
      Required_strategies/Complex_algorithm.c\
      Required_strategies/Medium_algorithm.c\
      Required_strategies/index_node.c\
      Required_strategies/disoredr.c\
      Required_strategies/adaptive_algorithm.c



OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)


fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re



