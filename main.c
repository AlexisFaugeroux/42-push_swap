/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:06:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/24 17:26:07 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// set_cost / utils find_median
// check if list is ordered but not in the right position, ex: 101 244 5 10 85

static void	init_stack(t_stack **stack_a, t_matrix *matrix)
{
	size_t	i;
	long	nb;
	t_stack	*new_elem;

	if (!matrix)
		return ((void)0);
	i = 0;
	while (i < matrix->size)
	{
		nb = ft_atol(matrix->data[i]);
		if (nb > INT_MAX || nb < INT_MIN)
			matrix_error(matrix);
		new_elem = stack_new((int)nb);
		if (!new_elem)
		{
			free_matrix(matrix, i);
			exit(EXIT_FAILURE);
		}
		stack_add_back(stack_a, new_elem);
		i++;
	}
	set_size(*stack_a);
	set_position(*stack_a);
	set_target(*stack_a, NULL);
	set_cost(*stack_a);
}

int	main(int argc, char **argv)
{
	t_matrix		matrix;
	t_stack			*stack_a;
	t_stack			*stack_b;
	t_stack			*curr_a;
	t_stack			*curr_b;

	if (argc < 2 || (argc == 2 && !argv[1][0]))
	{
		ft_putstr_fd("Error\n", 2);
		exit(EXIT_SUCCESS);
	}
	parse(argc, argv, &matrix);
	stack_a = NULL;
	init_stack(&stack_a, &matrix);
	free_matrix(&matrix, matrix.size);
	stack_b = malloc(sizeof(t_stack));
	stack_b->value = 3;
	stack_b->size = 2;
	stack_b->next = malloc(sizeof(t_stack));
	stack_b->next->value = 17;
	stack_b->next->size = 2;
	stack_b->next->next = NULL;
	if (!is_stack_sorted(stack_a))
	{
		/* if (stack_a->length == 2)
		{
			a->sa();
		} */
		pb(&stack_a, &stack_b);
		pb(&stack_a, &stack_b);
		sa(&stack_a);
		rb(&stack_b);
		rra(&stack_a);
		curr_a = stack_a;
		ft_printf("----STACK_A----\n");
		while (curr_a)
		{
			ft_printf("VALUE:     %d\n", curr_a->value);
			ft_printf("POSITION:  %d\n", curr_a->position);
			ft_printf("COST:      %d\n", curr_a->cost);
			ft_printf("UP_MEDIAN: %d\n", curr_a->is_up_median);
			ft_printf("SIZE:      %d\n", curr_a->size);
			ft_printf("TARGET:    %p\n", curr_a->target);
			ft_printf("\n");
			curr_a = curr_a->next;
		}
		curr_b = stack_b;
		ft_printf("----STACK_B----\n");
		while (curr_b)
		{
			ft_printf("VALUE:     %d\n", curr_b->value);
			ft_printf("POSITION:  %d\n", curr_b->position);
			ft_printf("COST:      %d\n", curr_b->cost);
			ft_printf("UP_MEDIAN: %d\n", curr_b->is_up_median);
			ft_printf("SIZE:      %d\n", curr_b->size);
			ft_printf("TARGET:    %d\n", curr_b->target->value);
			ft_printf("\n");
			curr_b = curr_b->next;
		}
	}
	stack_clear(&stack_a);
	stack_clear(&stack_b);
	exit(0);
}
