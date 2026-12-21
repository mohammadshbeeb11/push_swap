/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:09:13 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/21 19:23:21 by mshbib           ###   ########.fr       */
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

int	is_option_flag(char *arg)
{
	if (!arg)
		return (0);
	if (ft_strcmp(arg, STRATEGY_BENCH) == 0)
		return (1);
	return (is_valid_strategy(arg));
}

int	parse_options(int argc, char **argv, char **strategy)
{
	int	i;
	int	strategy_found;

	if (argc <= 1 || !argv || !strategy)
		return (0);
	*strategy = STRATEGY_DEFAULT;
	strategy_found = 0;
	i = 1;
	while (i < argc)
	{
		if (ft_strcmp(argv[i], STRATEGY_BENCH) == 0)
			i++;
		else if (is_valid_strategy(argv[i]))
		{
			if (strategy_found)
				return (0);
			*strategy = argv[i++];
			strategy_found = 1;
		}
		else if (argv[i][0] == '-' && argv[i][1] == '-')
			return (0);
		else
			i++;
	}
	return (1);
}
