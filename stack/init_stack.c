/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 21:58:54 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/28 21:59:41 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	init_stack(t_stack **stack_a, t_matrix *matrix)
{
	size_t	i;
	long	nb;
	t_stack	*new_node;

	if (!matrix)
		return ((void)0);
	i = 0;
	while (i < matrix->size)
	{
		nb = ft_atol(matrix->data[i]);
		if (nb > INT_MAX || nb < INT_MIN)
			matrix_error(matrix);
		new_node = stack_new((int)nb);
		if (!new_node)
		{
			free_matrix(matrix, i);
			exit(EXIT_FAILURE);
		}
		stack_add_back(stack_a, new_node);
		i++;
	}
	update_params(*stack_a, NULL);
	set_is_max_val(*stack_a);
	free_matrix(matrix, matrix->size);
}
