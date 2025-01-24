/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 19:24:19 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/24 11:26:02 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rev_rotate(t_stack **stack)
{
	t_stack	*new_head;
	t_stack	*new_last;

	if (!stack || !*stack || (*stack)->size <= 1)
		return ;
	new_head = stack_last(*stack);
	new_last = stack_find(*stack, (*stack)->size - 2);
	new_last->next = NULL;
	ft_printf("%d\n", new_last->value);
	new_head->next = *stack;
	*stack = new_head;
}

void	rra(t_stack **stack)
{
	rev_rotate(stack);
	set_position(*stack);
	ft_putstr_fd("rra\n", 1);
}

void	rrb(t_stack **stack)
{
	rev_rotate(stack);
	set_position(*stack);
	ft_putstr_fd("rrb\n", 1);
}

void	rrr(t_stack **stack_a, t_stack **stack_b)
{
	rev_rotate(stack_a);
	rev_rotate(stack_b);
	set_position(*stack_a);
	set_position(*stack_b);
	ft_putstr_fd("rrr\n", 1);
}
