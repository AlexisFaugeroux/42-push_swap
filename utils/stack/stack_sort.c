/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 17:54:41 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/27 19:06:47 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

void	stack_sort(t_stack **stack, int (*cmp)(int, int))
{
	t_stack	*prev;
	t_stack	*curr;
	t_stack	*next;
	bool	sorted;

	if (!stack || !(*stack) || !(*stack)->next)
		return ;
	sorted = false;
	while (!sorted)
	{
		sorted = true;
		prev = NULL;
		curr = *stack;
		while (curr && curr->next)
		{
			next = curr->next;
			if (cmp(curr->value, next->value) > 0)
			{
				if (prev)
					prev->next = next;
				else
				 	*stack = next;
				curr->next = next->next;
				next->next = curr;
				prev = next;
				sorted = false;
			}
			else
			{
				prev = curr;
				curr = curr->next;
			}
		}
	}
}
