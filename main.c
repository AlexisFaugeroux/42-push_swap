/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:06:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/20 22:00:51 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_matrix		matrix;
	/* t_list      	*stack_a; */
	/* t_stack_node	*stack_b; */
    size_t          i;

	if (argc < 2 || (argc == 2 && !argv[1][0]))
	{
        ft_putstr_fd("Error\n", 2);
		return (0);
	}
	ft_parse(argc, argv, &matrix);
    /* init_stack(stack_a, matrix); */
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
    if (matrix.data)
    {
        i = 0;
        while (matrix.data[i])
        {
            ft_printf("%s\n", matrix.data[i]);
            i++;
        }
        free(matrix.data);
    }
	return (0);
}
