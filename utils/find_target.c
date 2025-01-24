/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_target.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 12:11:35 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/24 12:33:16 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*find_target(t_stack *stack_a, t_stack *node_b)
{
	t_stack	*target;
	int		curr_max;

	if (!stack_a | !node_b)
		return (NULL);
	curr_max = INT_MAX;
	target = stack_last(stack_a);
	while (stack_a)
	{
		if (stack_a->value > node_b->value && stack_a->value < curr_max)
		{
			curr_max = stack_a->value;
			target = stack_a;
		}
		stack_a = stack_a->next;
	}
	return (target);
}
