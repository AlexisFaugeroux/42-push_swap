/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 16:55:39 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/20 21:55:13 by afaugero         ###   ########.fr       */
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

// parse
void    ft_parse(int argc, char **argv, t_matrix *matrix);

// free
void    ft_free_matrix(char **matrix, size_t size);

// actions
void    ra(t_list **stack, size_t size);

// utils

#endif
