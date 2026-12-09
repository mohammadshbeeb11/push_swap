/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:09:13 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/09 16:58:21 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_strcmp(char *s1, char *s2)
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

int	parse_strategy(int argc, char **argv, char **strategy)
{
	if (argc <= 1 || !argv || !argv[1] || !strategy)
		return (0);
	*strategy = STRATEGY_DEFAULT;
	if (argv[1][0] == '-' && argv[1][1] == '-')
	{
		if (!is_valid_strategy(argv[1]))
			return (0);
		*strategy = argv[1];
		if (argc <= 2)
			return (0);
		return (2);
	}
	return (1);
}
