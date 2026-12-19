/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:09:13 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/19 15:55:21 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' || s2[i] != '\0')
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}

static int	is_valid_strategy(char *strategy)
{
	if (!strategy || !strategy[0])
		return (0);
	if (ft_strcmp(strategy, STRATEGY_DEFAULT) == 0
		|| ft_strcmp(strategy, STRATEGY_SIMPLE) == 0
		|| ft_strcmp(strategy, STRATEGY_MEDIUM) == 0
		|| ft_strcmp(strategy, STRATEGY_COMPLEX) == 0)
		return (1);
	return (0);
}

int	is_benchmode(int argc, char **argv)
{
	int	i;

	if (argc <= 1 || !argv || !argv[1])
		return (0);
	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], "--bench") == 0)
			return (1);
		i++;
	}
	return (0);
}

int	get_args_start(int argc, char **argv, char **strategy)
{
	int	i;

	if (argc <= 1 || !argv || !argv[1] || !strategy)
		return (0);
	i = 1;
	*strategy = STRATEGY_DEFAULT;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strcmp(argv[i], "--bench") == 0)
		{
			i++;
			continue ;
		}
		if (is_valid_strategy(argv[i]))
			*strategy = argv[i];
		else
			return (0);
		i++;
	}
	if (i >= argc)
		return (0);
	return (i);
}
