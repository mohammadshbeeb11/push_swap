/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 13:21:17 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/21 19:25:53 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_arguments(char **arguments)
{
	int	i;

	i = 0;
	if (!arguments)
		return ;
	while (arguments[i])
		free(arguments[i++]);
	free(arguments);
}

static int	prepare_stacks(char **args, int count, t_stack **a, t_stack **b)
{
	*a = NULL;
	*b = NULL;
	if (!validate_input(args, count))
		return (0);
	*a = init_stack();
	*b = init_stack();
	if (!*a || !*b || !populate_stack(*a, args))
	{
		free_stack(*a);
		free_stack(*b);
		*a = NULL;
		*b = NULL;
		return (0);
	}
	return (1);
}

static int	run_program(int argc, char **argv)
{
	char	*strategy;
	char	**args;
	int		count;
	t_stack	*a;
	t_stack	*b;

	if (!parse_options(argc, argv, &strategy))
		return (error_exit(), 1);
	count = count_tokens(argc, argv);
	args = split_arguments(argc, argv);
	if (count <= 0 || !args)
		return (free_arguments(args), error_exit(), 1);
	if (!prepare_stacks(args, count, &a, &b))
		return (free_arguments(args), error_exit(), 1);
	free_arguments(args);
	execute_sort(strategy, a, b, is_benchmode(argc, argv));
	free_stack(a);
	free_stack(b);
	return (0);
}

int	main(int argc, char **argv)
{
	if (argc == 1)
		return (0);
	return (run_program(argc, argv));
}
