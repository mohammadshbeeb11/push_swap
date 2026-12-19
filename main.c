/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:06:10 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/19 15:58:31 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_strategy	run_adaptive(t_stack *a, t_stack *b, t_bench *bench)
{
	t_strategy	mode;

	mode = select_adaptive_strategy(compute_disorder(a));
	if (mode == LOW)
		selection_sort(a, b, bench);
	else if (mode == MEDIUM)
		medium_sort(a, b, bench);
	else if (mode == HIGH)
		radix_sort(a, b, bench);
	return (mode);
}

t_strategy	run_strategy(char *s, t_stack *a, t_stack *b, t_bench *bench)
{
	if (is_sorted(a))
		return (LOW);
	if (a->size <= 3 || ft_strcmp(s, STRATEGY_SIMPLE) == 0)
		return (selection_sort(a, b, bench), LOW);
	else if (ft_strcmp(s, STRATEGY_MEDIUM) == 0)
		return (medium_sort(a, b, bench), MEDIUM);
	else if (ft_strcmp(s, STRATEGY_COMPLEX) == 0)
		return (radix_sort(a, b, bench), HIGH);
	return (run_adaptive(a, b, bench));
}

static int	load_stacks(t_stack **a, t_stack **b, char **arguments)
{
	*a = init_stack();
	*b = init_stack();
	if (!*a || !*b || !populate_stack(*a, arguments))
	{
		free_stack(*a);
		free_stack(*b);
		return (0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	char		**arguments;
	char		*strategy;
	t_stack		*stack_a;
	t_stack		*stack_b;
	int			n;
	t_bench		*bench;
	t_strategy	mode;
	float		disorder;

	if (argc < 2)
		return (0);
	n = get_args_start(argc, argv, &strategy);
	if (n == 0)
		error_exit();
	arguments = split_arguments(argc, argv, n);
	if (!arguments)
		error_exit();
	n = count_tokens(argc, argv, n);
	if (n <= 0 || !validate_input(arguments, n)
		|| !load_stacks(&stack_a, &stack_b, arguments))
		return (free_result(arguments, n), error_exit(), 1);
	bench = malloc(sizeof(t_bench));
	init_bench(bench);
	disorder = compute_disorder(stack_a);
	mode = run_strategy(strategy, stack_a, stack_b, bench);
	if (is_benchmode(argc, argv))
		print_bench_info(disorder, strategy, mode, bench);
	free_stack(stack_a);
	free_stack(stack_b);
	free_result(arguments, n);
	free(bench);
	return (0);
}
