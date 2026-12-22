/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:43:45 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/22 13:11:12 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_tokens(int argc, char **argv)
{
	int	total;
	int	i;

	total = 0;
	i = 1;
	while (i < argc)
	{
		if (!is_option_flag(argv[i]))
		{
			if (count_words(argv[i]) > INT_MAX - total
				|| count_words(argv[i]) <= 0)
				return (-1);
			total += count_words(argv[i]);
		}
		i++;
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

char	**split_arguments(int argc, char **argv)
{
	int		total;
	char	**result;
	int		i;
	int		j;

	if (argc <= 1 || !argv)
		return (NULL);
	total = count_tokens(argc, argv);
	if (total <= 0 || (size_t)total + 1 > __SIZE_MAX__ / sizeof(char *))
		return (NULL);
	result = (char **)malloc(sizeof(char *) * (total + 1));
	if (!result)
		return (NULL);
	i = 0;
	j = 0;
	while (++i < argc)
	{
		if (!is_option_flag(argv[i]))
		{
			if (!append_argument(result, argv[i], &j))
				return (free_result(result, j), NULL);
		}
	}
	result[j] = NULL;
	return (result);
}
