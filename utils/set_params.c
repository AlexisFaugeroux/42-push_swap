/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_params.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 16:49:50 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/23 18:15:18 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	set_size(t_stack *stack)
{
	size_t	size;

	if (!stack)
		return ;
	size = stack_size(stack);
	while (stack)
	{
		stack->size = size;
		stack = stack->next;
	}
}

void	set_position(t_stack *stack)
{
	int	i;
	int	median;

	if (!stack)
		return ;
	median = stack->size / 2;
	i = 0;
	while (stack)
	{
		stack->position = i;
		if (i <= median)
			stack->is_up_median = true;
		else
			stack->is_up_median = false;
		stack = stack->next;
		i++;
	}
}
