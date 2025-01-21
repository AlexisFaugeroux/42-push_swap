/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:06:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/21 22:31:24 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void    init_stack(t_stack **stack_a, t_matrix *matrix)
{
    size_t  i;
    long    nb;
    t_stack  *new_elem;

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
    (*stack_a)->size = stack_size(*stack_a);
}

int	main(int argc, char **argv)
{
	t_matrix		matrix;
	t_stack      	*stack_a;
	t_stack      	*curr;
	/* t_stack_node	*stack_b; */

	if (argc < 2 || (argc == 2 && !argv[1][0]))
	{
        ft_putstr_fd("Error\n", 2);
		exit(EXIT_SUCCESS);
	}
	parse(argc, argv, &matrix);
    stack_a = NULL;
    init_stack(&stack_a, &matrix);
    free(matrix.data);
	if (!is_stack_sorted(stack_a))
	{
		/* if (stack_a->length == 2)
		{
			a->sa();
		} */
        rra(&stack_a);
        curr = stack_a;
        while (curr)
        {
            ft_printf("%d\n", curr->value);
            curr = curr->next;
        }
	}
    stack_clear(&stack_a);
	exit(0);
}
