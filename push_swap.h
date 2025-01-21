/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 16:55:39 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/21 19:28:47 by afaugero         ###   ########.fr       */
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

typedef struct  s_stack
{
    int             value;
    int             position;
    bool            up_median;
    int             cost;
    size_t          size;
    struct s_stack  *target;
    struct s_stack  *next;
}               t_stack;

// parse
void    parse(int argc, char **argv, t_matrix *matrix);

// free
void    free_matrix(t_matrix *matrix, size_t index);

// actions
void    sa(t_stack **stack);
void    sb(t_stack **stack);
void    ss(t_stack **stack_a, t_stack **stack_b);
void    pa(t_stack **stack_a, t_stack **stack_b);
void    pb(t_stack **stack_b, t_stack **stack_a);
void    ra(t_stack **stack);
void    rb(t_stack **stack);
void    rr(t_stack **stack_a, t_stack **stack_b);
void    rra(t_stack **stack);
void    rrb(t_stack **stack);
void    rrr(t_stack **stack_a, t_stack **stack_b);

// errors
void    matrix_error(t_matrix *matrix);

// utils
int     stack_size(t_stack *stack);
bool    is_stack_sorted(t_stack *stack);
void	stack_add_back(t_stack **stack, t_stack *new_elem);
void	stack_clear(t_stack **stack);
t_stack	*stack_new(int value);
t_stack *stack_find(t_stack *stack, unsigned int nb);
t_stack	*stack_last(t_stack *stack);

#endif
