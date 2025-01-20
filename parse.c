/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:06:28 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/20 22:01:29 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
	char	**args;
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
	args = ft_split(tmp, ' ');
	free(tmp);
	return (args);
}

size_t  ft_matrix_len(char **args)
{
    size_t  len;

    if (!args)
        return (0);
    len = 0;
    while (args[len])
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

bool    ft_check_duplicates(char **args, size_t length)
{
    size_t i;
    size_t j;

    if (!args || length == 0)
        return (false);
    i = 0;
    while (i < length)
    {
        j = i + 1;
        while (j < length)
        {
            if (ft_strcmp(args[i], args[j]) == 0)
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
void	ft_parse(int argc, char **argv, t_matrix *matrix)
{
	char	**args;

	if (argc == 2)
		args = ft_split(argv[1], ' ');
	else
		args = ft_join_args(argv);
	if (!args)
		return ((void)0);
    matrix->size = ft_matrix_len(args);
	if (!ft_every((void **)args, matrix->size, (int (*)(void *))ft_is_digits)
        || ft_check_duplicates(args, matrix->size))
	{
        ft_putstr_fd("Error\n", 2);
        ft_free_matrix(args, matrix->size);
		exit(EXIT_SUCCESS);
	}
    if (ft_is_sort((void **)args, matrix->size,
                   ((int (*)(void *, void *))ft_strcmp)))
        exit(EXIT_SUCCESS);
    ft_foreach((void **)args, matrix->size, (void (*)(void *))ft_clean);
	matrix->data = args;
}
