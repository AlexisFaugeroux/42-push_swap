# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/16 16:50:54 by afaugero          #+#    #+#              #
#    Updated: 2025/01/21 19:29:06 by afaugero         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libpush_swap.a
LIBFT= libft/libft.a
CC = gcc
INCLUDES = includes

SRC = main \
	  parse \
	  free \
	  errors \
	  actions/push \
	  actions/rev_rotate \
	  actions/rotate \
	  actions/swap \
	  utils/is_stack_sorted \
	  utils/stack_add_back \
	  utils/stack_clear \
	  utils/stack_last \
	  utils/stack_new \
	  utils/stack_find \
	  utils/stack_size \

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
