/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:06:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/21 11:31:31 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    init_stack(t_list **stack_a, t_matrix *matrix)
{
    size_t  i;
    int     nb_int;
    long    nb_long;
    t_list  *new_elem;

    if (!matrix)
        return ((void)0);
    i = 0;
    while (i < matrix->size)
    {
        nb_long = ft_atol(matrix->data[i]);
        if (nb_long > INT_MAX || nb_long < INT_MIN)
            matrix_error(matrix);
        nb_int = (int)nb_long;
        new_elem = ft_lstnew((void *)(intptr_t)nb_int);
        if (!new_elem)
        {
            free_matrix(matrix, i);
            exit(EXIT_FAILURE);
        }
        ft_lstadd_back(stack_a, new_elem);
        i++;
    }
}

int	main(int argc, char **argv)
{
	t_matrix		matrix;
	t_list      	*stack_a;
	t_list      	*curr;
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
	/* stack_init(a, matrix);
	if (!ft_is_sorted(a))
	{
		if (a->length == 2)
		{
			a->sa();
		}
	}
	free(matrix);
	ft_free_stack(a); */
    curr = stack_a;
    while (curr)
    {
        ft_printf("%d\n", curr->content);
        curr = curr->next;
    }
	exit(0);
}
