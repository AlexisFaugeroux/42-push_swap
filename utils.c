/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/17 18:17:40 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/21 12:12:30 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool    is_stack_sorted(t_list *stack)
{
    t_list  *curr;
    int     direction;

    if (!stack || ft_lstsize(stack) <= 2)
        return (true);
    direction = stack->content - stack->next->content;
    curr = stack->next;
    while (curr->next)
    {
        if (direction < 0 && curr->content - curr->next->content > 0)
            return (false);
        else if (direction > 0 && curr->content - curr->next->content < 0)
            return (false);
        curr = curr->next;
    }
    return (true);
}
