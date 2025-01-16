/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:06:44 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/16 17:40:37 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	char			**matrix;
	t_stack_node	*a;
	t_stack_node	*b;

	if (argc < 2 || (argc == 2 && !argv[1][0]))
	{
		// Print Error
		return (0);
	}
	matrix = ft_parse(argc, argv);
	stack_init(a, matrix);
	if (!ft_is_sorted(a))
	{
		if (a->length == 2)
		{
			a->sa();
		}
	}
	free(matrix);
	ft_free_stack(a);
	return (0);
}
