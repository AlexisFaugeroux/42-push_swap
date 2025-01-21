/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_stack_sorted.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/17 18:17:40 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/21 16:27:11 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

bool    is_stack_sorted(t_stack *stack)
{
    t_stack  *curr;
    int     direction;

    if (!stack || stack_size(stack) <= 2)
        return (true);
    direction = stack->value - stack->next->value;
    curr = stack->next;
    while (curr->next)
    {
        if (direction < 0 && curr->value - curr->next->value > 0)
            return (false);
        else if (direction > 0 && curr->value - curr->next->value < 0)
            return (false);
        curr = curr->next;
    }
    return (true);
}
