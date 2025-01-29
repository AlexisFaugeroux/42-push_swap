/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/29 17:48:41 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/29 21:55:13 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	main(int argc, char **argv)
{
	t_matrix	matrix;
	t_stack		*stack_a;
	/* t_stack		*stack_b; */

	if (argc < 2)
		exit(EXIT_SUCCESS);
	parse(argc, argv, &matrix);
	stack_a = NULL;
	/* stack_b = NULL; */
	init_stack(&stack_a, &matrix);
	ft_printf("%s", get_next_line(0));
	ft_printf("%s", get_next_line(0));
	ft_printf("%s", get_next_line(0));
	ft_printf("%s", get_next_line(0));
	exit(0);
}

