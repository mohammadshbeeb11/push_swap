/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:43:45 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/09 16:58:57 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_tokens(int argc, char **argv, int start)
{
	int	total;

	total = 0;
	while (start < argc)
	{
		if (count_words(argv[start]) > INT_MAX - total)
			return (-1);
		total += count_words(argv[start]);
		start++;
	}
	return (total);
}

static int	append_argument(char **result, char *argument, int *j)
{
	char	**split;
	int		i;

	split = ft_split(argument);
	if (!split)
		return (0);
	i = 0;
	while (split[i])
		result[(*j)++] = split[i++];
	free(split);
	return (1);
}

char	**split_arguments(int argc, char **argv, int start)
{
	int		total;
	char	**result;
	int		j;

	if (argc <= 1 || !argv || start <= 0 || start >= argc)
		return (NULL);
	total = count_tokens(argc, argv, start);
	if (total < 0 || (size_t)total + 1 > __SIZE_MAX__ / sizeof(char *))
		return (NULL);
	result = (char **)malloc(sizeof(char *) * (total + 1));
	if (!result)
		return (NULL);
	j = 0;
	while (start < argc)
	{
		if (!append_argument(result, argv[start], &j))
			return (free_result(result, j), NULL);
		start++;
	}
	if (j != total)
		return (free_result(result, j), NULL);
	result[j] = 0;
	return (result);
}
