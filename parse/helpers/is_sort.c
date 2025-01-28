/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 22:22:25 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/28 22:28:14 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../push_swap.h"

bool	is_sort(char **data, size_t	size, int (*cmp)(char const *, char const *))
{
	return (ft_is_sort((void **)data, size, (int (*)(void *, void *))cmp));
}
