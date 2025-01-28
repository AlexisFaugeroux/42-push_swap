# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/16 16:50:54 by afaugero          #+#    #+#              #
#    Updated: 2025/01/28 22:34:20 by afaugero         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libpush_swap.a
LIBFT= libft/libft.a
CC = gcc
INCLUDES = includes

SRC = main \
	  actions/push \
	  actions/rev_rotate \
	  actions/rotate \
	  actions/swap \
	  algos/helpers \
	  algos/push_swap \
	  algos/sort_three \
	  params/set_params \
	  params/update_params \
	  params/helpers/find_cheapest \
	  params/helpers/find_lowest \
	  params/helpers/find_max_val \
	  params/helpers/find_median \
	  params/helpers/find_target \
	  parse/parse \
	  parse/helpers/every \
	  parse/helpers/foreach \
	  parse/helpers/is_sort \
	  stack/init_stack \
	  stack/helpers/stack_add_back \
	  stack/helpers/stack_at \
	  stack/helpers/stack_clear \
	  stack/helpers/stack_find \
	  stack/helpers/stack_is_sorted \
	  stack/helpers/stack_last \
	  stack/helpers/stack_new \
	  stack/helpers/stack_size \
	  stack/helpers/stack_sort \
	  utils/free_matrix \
	  utils/matrix_errors \

SRCS = $(addsuffix .c, ${SRC})

OBJECTS = $(SRCS:.c=.o)

CFLAGS = -Wall -Wextra -Werror

all: makelib $(NAME)

%.o: %.c
	${CC} $(CFLAGS) -c $< -o $@ -I ${INCLUDES}

$(NAME): $(OBJECTS)
	cp ${LIBFT} ${NAME}
	ar rcs $(NAME) $(OBJECTS)

makelib: 
	make -C libft all

clean:
	make -C libft clean
	rm -f $(OBJECTS)

fclean: clean
	rm -f ${LIBFT}
	rm -f $(NAME)

re:	fclean all

.PHONY: all clean fclean re
