/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_target.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/24 12:11:35 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/27 14:05:45 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static t_stack	*find_max(t_stack *stack)
{
	t_stack	*max;
	int		max_val;

	if (!stack)
		return (NULL);
	max = NULL;
	max_val = INT_MIN;
	while (stack)
	{
		if (stack->value > max_val)
		{
			max_val = stack->value;
			max = stack;
		}
		stack = stack->next;
	}
	return (max);
}

t_stack	*find_target(t_stack *stack_a, t_stack *node_b)
{
	t_stack	*target;
	t_stack	*curr;
	int		curr_max;

	if (!stack_a | !node_b)
		return (NULL);
	curr = stack_a;
	curr_max = INT_MAX;
	target = NULL;
	while (curr)
	{
		if (curr->value > node_b->value && curr->value < curr_max)
		{
			curr_max = curr->value;
			target = curr;
		}
		curr = curr->next;
	}
	if (!target)
		target = find_max(stack_a);
	return (target);
}
