/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 23:11:40 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/18 23:27:43 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    ra(t_list **stack, size_t size)
{
    t_list  *new_head;
    t_list  *new_last;

    if (!stack || *stack || ft_lstsize(*stack) < 1)
        return ;
    new_head = ft_lstlast(*stack);
    new_head->next = (*stack)->next;
    new_last = *stack;
    ft_lstat(*stack, size - 1)->next = new_last;
    new_last->next = NULL;
    *stack = new_head;
}
