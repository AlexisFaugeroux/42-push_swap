/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: afaugero <afaugero@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/16 17:06:28 by afaugero          #+#    #+#             */
/*   Updated: 2025/01/17 12:49:37 by afaugero         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

bool	ft_is_str_digits(char *str)
{
	if (!str)
		return (false);
	while (*str)
	{
		if (!ft_isdigit(*str))
			return (false);
		str++;
	}
	return (true);
}

char	**ft_join_args(int argc, char **argv)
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
		tmp = ft_strjoin(join, "\0");
		free(join);
		i++;
	}
	matrix = ft_split(join, ' ');
	free(tmp);
	return (matrix);
}

// Parse args list
// If args list is in the form "45 3 98 ..." then split
// and check for every element that the string contains only numbers
// If argc is in the form 45 3 98 ... join args together then split and check
char	**ft_parse(int argc, char **argv)
{
	char	**matrix;
	int		i;

	if (argc == 2)
		matrix = ft_split(argv[1], ' ');
	else
		matrix = ft_join_args(argc, argv);
	if (!matrix)
		return (NULL);
	if (!ft_every(matrix, ft_is_str_digits))
	{
		// Print error
		return (NULL);
	}
	return (matrix);
}
