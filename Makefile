# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/16 16:50:54 by afaugero          #+#    #+#              #
#    Updated: 2025/01/29 17:55:56 by afaugero         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
BONUS = checker
LIBFT_DIR= libft/
CC = gcc
INCLUDES = -L ./libft -lft

SRC_MAIN = main \

SRC = actions/push \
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

SRC_BONUS = bonus/checker_bonus \

SRCS_MAIN = $(addsuffix .c, ${SRC_MAIN})
SRCS = $(addsuffix .c, ${SRC})
SRCS_BONUS = $(addsuffix .c, ${SRC_BONUS})

OBJECTS_MAIN = $(SRCS_MAIN:.c=.o)
OBJECTS = $(SRCS:.c=.o)
OBJECTS_BONUS = $(SRCS_BONUS:.c=.o)

CFLAGS = -Wall -Wextra -Werror

all: ${NAME}

%.o: %.c
	${CC} $(CFLAGS) -c $< -o $@

checker/%.o: checker/%.c
	${CC} $(CFLAGS) -c $< -o $@

$(NAME): ${OBJECTS_MAIN} $(OBJECTS)
	make -C ${LIBFT_DIR} all
	${CC} ${CFLAGS} $(OBJECTS_MAIN) ${OBJECTS} -o ${NAME} ${INCLUDES}

bonus: ${OBJECTS} ${OBJECTS_BONUS}
	make -C ${LIBFT_DIR} all
	${CC} ${CFLAGS} ${OBJECTS} ${OBJECTS_BONUS} -o $(BONUS) ${INCLUDES}

clean:
	make -C ${LIBFT_DIR} clean
	rm -f $(OBJECTS_MAIN) $(OBJECTS) ${OBJECTS_BONUS}

fclean: clean
	rm -f ${LIBFT_DIR}/libft.a
	rm -f $(NAME) $(BONUS)

re:	fclean all

.PHONY: all bonus clean fclean re
