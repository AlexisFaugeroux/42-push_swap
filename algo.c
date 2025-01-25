/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 18:36:13 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/24 21:16:23 by afaugero         ###   ########.fr       */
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
	/* t_stack	*cheapest; */

	if (!stack_a || !*stack_a)
		return ;
	if ((*stack_a)->size == 3)
		sort_three(stack_a);
	else
	{
		while ((*stack_a)->size > 3)
			pb(stack_a, stack_b);
		/* while (*stack_b)
		{
			cheapest = find_cheapest(*stack_b);
			// si les deux au-dessus de la médiane -> rr
			// si les deux en-dessous -> rrr
			// sinon mettre chacun en haut
			// puis push
		} */
	};
}
