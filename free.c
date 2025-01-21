/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:56:00 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/21 10:50:48 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    free_matrix(t_matrix *matrix, size_t index)
{
    while (index--)
        free(matrix->data[index]);
    free(matrix->data);
}
