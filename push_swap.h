/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 16:55:39 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/27 18:29:26 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"

typedef struct s_matrix
{
	char	**data;
	size_t	size;
}				t_matrix;

typedef struct s_stack
{
	int				value;
	unsigned int	position;
	unsigned int	cost;
	bool			is_up_median;
	bool			is_max_val;
	size_t			size;
	struct s_stack	*target;
	struct s_stack	*next;
}				t_stack;

// parse
void			parse(int argc, char **argv, t_matrix *matrix);

// algo
void			sort_three(t_stack **stack);
void			algo(t_stack **stack_a, t_stack **stack_b);

// free
void			free_matrix(t_matrix *matrix, size_t index);

// actions
void			sa(t_stack **stack);
void			sb(t_stack **stack);
void			ss(t_stack **stack_a, t_stack **stack_b);
void			pa(t_stack **stack_a, t_stack **stack_b);
void			pb(t_stack **stack_a, t_stack **stack_b);
void			ra(t_stack **stack);
void			rb(t_stack **stack);
void			rr(t_stack **stack_a, t_stack **stack_b);
void			rra(t_stack **stack);
void			rrb(t_stack **stack);
void			rrr(t_stack **stack_a, t_stack **stack_b);

// errors
void			matrix_error(t_matrix *matrix);

// utils
int				stack_size(t_stack *stack);
bool			stack_is_sorted(t_stack *stack);
void			stack_add_back(t_stack **stack, t_stack *new_elem);
void			stack_clear(t_stack **stack);
t_stack			*stack_new(int value);
t_stack			*stack_at(t_stack *stack, unsigned int nb);
t_stack			*stack_find(t_stack *stack, unsigned int search,
					  bool (*cmp)(int, int));
t_stack			*stack_last(t_stack *stack);
void			stack_sort(t_stack **stack, int (*cmp)(int, int));
void			set_size(t_stack *stack);
void			set_position(t_stack *stack);
void			set_is_max_val(t_stack *stack);
t_stack			*find_target(t_stack *stack_a, t_stack *stack_b);
t_stack			*find_cheapest(t_stack *stack);
t_stack			*find_lowest(t_stack *stack);
int				find_max_val(t_stack *stack);
void			set_target(t_stack *stack_a, t_stack *stack_b);
void			set_cost(t_stack *stack_a);
void			update_params(t_stack *stack_a, t_stack	*stack_b);

#endif
