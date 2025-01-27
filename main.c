/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:06:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/27 22:02:17 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// check if list is ordered but not in the right position, ex: 101 244 5 10 85

static void	init_stack(t_stack **stack_a, t_matrix *matrix)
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

int	main(int argc, char **argv)
{
	t_matrix		matrix;
	t_stack			*stack_a;
	t_stack			*stack_b;

	if (argc < 2)
		exit(EXIT_SUCCESS);
	parse(argc, argv, &matrix);
	stack_a = NULL;
	stack_b = NULL;
	init_stack(&stack_a, &matrix);
	if (!stack_is_sorted(stack_a))
	{
		if (stack_a->size == 3)
			sort_three(&stack_a);
		else
			algo(&stack_a, &stack_b);
	}
	stack_clear(&stack_a);
	exit(0);
}
