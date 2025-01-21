/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 23:11:40 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/21 18:19:04 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ra(t_stack **stack)
{
    t_stack *new_head;

    if (!stack || !*stack || (*stack)->size <= 1)
        return ;
    new_head = (*stack)->next;
    stack_find(*stack, (*stack)->size - 1)->next = *stack;
    (*stack)->next = NULL;
    *stack = new_head;
}
