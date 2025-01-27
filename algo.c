/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/23 18:36:13 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/27 22:06:32 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int cpm_int(int a, int b)
{
	if (a < b)
		return (-1);
	else if (a > b)
		return (1);
	else
	 	return (0);
}

static	int	find_median(t_stack *stack)
{
	t_stack	*tmp_stack;
	t_stack	*new_node;
	t_stack	*median_node;
	t_stack	*curr;

	if (!stack)
		return (0);
	tmp_stack = stack_new((int)stack->value);
	tmp_stack->size = stack->size;
	curr = stack->next;
	while (curr)
	{
		new_node = stack_new((int)curr->value);
		if (!new_node)
			exit(EXIT_FAILURE);
		stack_add_back(&tmp_stack, new_node);
		curr = curr->next;
	}
	stack_sort(&tmp_stack, cpm_int);
	median_node = stack_at(tmp_stack, stack->size / 2);
	return (stack_clear(&tmp_stack), median_node->value);
}

static void	push_b(t_stack **stack_a, t_stack **stack_b)
{
	int	median;

	median = find_median(*stack_a);
	while ((*stack_a)->size > 3)
	{
		pb(stack_a, stack_b);
		if ((*stack_b)->value >= median)
			rb(stack_b);
	}
}

void	algo(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*cheapest;
	t_stack	*lowest;

	if (!stack_a || !*stack_a)
		return ;
	push_b(stack_a, stack_b);
	sort_three(stack_a);
	while (*stack_b)
	{
		cheapest = find_cheapest(*stack_b);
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
		else if (!cheapest->is_up_median && !cheapest->target->is_up_median)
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
		pa(stack_a, stack_b);
		if (cheapest->is_max_val)
			ra(stack_a);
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
	};
}
