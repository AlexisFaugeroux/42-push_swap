/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 16:55:39 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/21 11:43:33 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"

typedef struct s_matrix
{
	char**	            data;
	size_t	            size;
}				t_matrix;

void    init_stack(t_list **stack_a, t_matrix *matrix);

// parse
void    parse(int argc, char **argv, t_matrix *matrix);

// free
void    free_matrix(t_matrix *matrix, size_t index);

// actions
void    ra(t_list **stack, size_t size);

// errors
void    matrix_error(t_matrix *matrix);

// utils
bool    is_stack_sorted(t_list *stack);

#endif
