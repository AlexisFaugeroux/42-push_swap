/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:06:28 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/18 17:08:44 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

bool	ft_is_digits(char *str)
{
	if (!str)
		return (false);
    if (*str == '-' || *str == '+')
        str++;
	while (*str)
	{
		if (!ft_isdigit(*str))
			return (false);
		str++;
	}
	return (true);
}

char	**ft_join_args(char **argv)
{
	char	**matrix;
	char	*join;
	char	*tmp;
	int		i;

	if (!argv)
		return (NULL);
	i = 1;
	tmp = ft_calloc(1, 1);
	while (argv[i])
	{
		join = ft_strjoin(tmp, argv[i]);
		free(tmp);
		tmp = ft_strjoin(join, " ");
		free(join);
		i++;
	}
	matrix = ft_split(tmp, ' ');
	free(tmp);
	return (matrix);
}

size_t  ft_matrix_len(char **matrix)
{
    size_t  len;

    if (!matrix)
        return (0);
    len = 0;
    while (matrix[len])
        len++;
    return (len);
}

void    ft_clean(char *str)
{
    size_t  len_src;

    if (!str || *str != '+')
        return ;
    len_src = ft_strlen(str + 1);
    ft_memmove(str, str + 1, len_src); 
    str[len_src] = '\0';
}

bool    ft_check_duplicates(char **matrix, size_t length)
{
    size_t i;
    size_t j;

    if (!matrix || length == 0)
        return (false);
    i = 0;
    while (i < length)
    {
        j = i + 1;
        while (j < length)
        {
            if (ft_strcmp(matrix[i], matrix[j]) == 0)
                return (true);
            j++;
        }
        i++;
    }
    return (false);
}

// Parse args list
// If args list is in the form "45 3 98 ..." then split
// and check for every element that the string contains only numbers
// If argc is in the form 45 3 98 ... join args together then split and check
char	**ft_parse(int argc, char **argv)
{
	char	**matrix;
    size_t  len;

	if (argc == 2)
		matrix = ft_split(argv[1], ' ');
	else
		matrix = ft_join_args(argv);
	if (!matrix)
		return (NULL);
    len = ft_matrix_len(matrix);
	if (!ft_every((void **)matrix, len, (int (*)(void *))ft_is_digits)
        || ft_check_duplicates(matrix, len))
	{
        ft_putstr_fd("Error\n", 2);
        ft_free_matrix(matrix, len);
		return (NULL);
	}
    ft_foreach((void **)matrix, len, (void (*)(void *))ft_clean);
	return (matrix);
}
