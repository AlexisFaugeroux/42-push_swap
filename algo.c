/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 18:36:13 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/27 01:48:43 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*find_biggest(t_stack *stack)
{
	t_stack	*biggest;

	biggest = stack;
	while (stack)
	{
		if (stack->value > biggest->value)
			biggest = stack;
		stack = stack->next;
	}
	return (biggest);
}

void	sort_three(t_stack	**stack)
{
	t_stack	*curr;

	if (!stack || !*stack)
		return ;
	curr = find_biggest(*stack);
	while (curr->position != (*stack)->size - 1)
	{
		if (curr->is_up_median)
			ra(stack);
		else
			rra(stack);
	}
	curr = *stack;
	if (curr->value > curr->next->value)
		sa(stack);
}

void	algo(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*cheapest;
	t_stack	*lowest;

	if (!stack_a || !*stack_a)
		return ;
	if ((*stack_a)->size == 3)
		sort_three(stack_a);
	else
	{
		while ((*stack_a)->size > 3)
			pb(stack_a, stack_b);
		sort_three(stack_a);
		while (*stack_b)
		{
			cheapest = find_cheapest(*stack_b);
			ft_printf("CHEAPEST: %d\n", cheapest->value);
			ft_printf("TARGET: %d\n", cheapest->target->value);
			// si les deux au-dessus de la médiane -> rr
			if (cheapest->is_up_median && cheapest->target->is_up_median)
			{
				while (cheapest->position != 0 && cheapest->target->position != 0)
					rr(stack_a, stack_b);
				while (cheapest->target->position != 0)
					ra(stack_a);
				while (cheapest->position != 0)
					rb(stack_b);
			}
			// si les deux en-dessous -> rrr
			else if (!cheapest->is_up_median && cheapest->target->is_up_median)
			{
				while (cheapest->position != 0 && cheapest->target->position != 0)
					rrr(stack_a, stack_b);
				while (cheapest->target->position != 0)
					rra(stack_a);
				while (cheapest->position != 0)
					rrb(stack_b);
			}
			// sinon mettre chacun en haut
			else
			{
				if (cheapest->target->is_up_median)
				{
					while (cheapest->target->position != 0)
						ra(stack_a);
				}
				else
				{
					while (cheapest->target->position != 0)
						rra(stack_a);
				}
				if (cheapest->is_up_median)
				{
					while (cheapest->position != 0)
						rb(stack_b);
				}
				else
				{
					while (cheapest->position != 0)
						rrb(stack_b);
				}
			}
			// puis push
			pa(stack_a, stack_b);
			// IF MAX VALUE
			// sa(stack_a);
			if (cheapest->is_max_val)
				sa(stack_a);
		}
		lowest = find_lowest(*stack_a);
		if (lowest->is_up_median)
		{
			while(lowest->position != 0)
				ra(stack_a);
		}
		else
		{
			while (lowest->position != 0)
				rra(stack_a);
		}
	};
}
