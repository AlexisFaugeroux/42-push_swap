# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/16 16:50:54 by afaugero          #+#    #+#              #
#    Updated: 2025/01/27 18:48:03 by afaugero         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libpush_swap.a
LIBFT= libft/libft.a
CC = gcc
INCLUDES = includes

SRC = main \
	  parse \
	  algo \
	  sort_three \
	  free \
	  errors \
	  actions/push \
	  actions/rev_rotate \
	  actions/rotate \
	  actions/swap \
	  utils/set_params \
	  utils/find_cheapest \
	  utils/find_target \
	  utils/find_lowest \
	  utils/find_max_val \
	  utils/update_params \
	  utils/stack/stack_is_sorted \
	  utils/stack/stack_add_back \
	  utils/stack/stack_clear \
	  utils/stack/stack_last \
	  utils/stack/stack_new \
	  utils/stack/stack_at \
	  utils/stack/stack_find \
	  utils/stack/stack_size \
	  utils/stack/stack_sort \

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
