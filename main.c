/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:04:31 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/11 15:44:39 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

// void	print_stack(t_stack *stack, char name)
// {
// 	t_node	*current;

// 	if (!check_stack(stack))
// 	{
// 		printf("Stack %c: INVALID\n", name);
// 		return ;
// 	}
// 	printf("Stack %c (size: %d):\n", name, stack->size);
// 	printf("TOP -> ");
// 	current = stack->top;
// 	if (!current)
// 	{
// 		printf("NULL\n");
// 		return ;
// 	}
// 	while (current)
// 	{
// 		printf("%d", current->data);
// 		if (current->next)
// 			printf(" -> ");
// 		current = current->next;
// 	}
// 	printf(" -> NULL\n");
// }

// int	check_stack(t_stack *stack)
// {
// 	t_node	*current;
// 	t_node	*previous;
// 	int		i;

// 	if (!stack || stack->size < 0)
// 		return (0);
// 	if (!stack->top)
// 		return (stack->size == 0);
// 	if (stack->top->previous != NULL)
// 		return (0);
// 	current = stack->top;
// 	previous = NULL;
// 	i = 0;
// 	while (current != NULL)
// 	{
// 		if (current->previous != previous)
// 			return (0);
// 		i++;
// 		if (i > stack->size)
// 			return (0);
// 		previous = current;
// 		current = current->next;
// 	}
// 	return (stack->size == i);
// }

int	main(int argc, char **argv)
{
	char		**arguments;
	char		*strategy;
	int			start;
	int			size;
	t_stack		*stack_a;
	t_stack		*stack_b;
	double		disorder;
	t_strategy	adaptive_strategy;

	start = parse_strategy(argc, argv, &strategy);
	if (start == 0)
		error_exit();
	arguments = split_arguments(argc, argv, start);
	if (!arguments)
		error_exit();
	size = count_tokens(argc, argv, start);
	if (size <= 0 || !validate_input(arguments, size))
	{
		free_result(arguments, size);
		error_exit();
	}
	stack_a = init_stack();
	stack_b = init_stack();
	if (!stack_a || !stack_b || !populate_stack(stack_a, arguments))
	{
		free_stack(stack_a);
		free_stack(stack_b);
		free_result(arguments, size);
		error_exit();
	}
	if (ft_strcmp(strategy, "--simple") == 0)
		simple_sort(stack_a, stack_b);
	else if (ft_strcmp(strategy, "--medium") == 0)
		medium_sort(stack_a, stack_b);
	else if (ft_strcmp(strategy, "--complex") == 0)
		complex_sort(stack_a, stack_b);
	else
	{
		disorder = calculate_disorder(stack_a);
		adaptive_strategy = select_adaptive_strategy(disorder);
		if (adaptive_strategy == STRATEGY_LOW)
			simple_sort(stack_a, stack_b);
		else if (adaptive_strategy == STRATEGY_MEDIUM)
			medium_sort(stack_a, stack_b);
		else if (adaptive_strategy == STRATEGY_HIGH)
			complex_sort(stack_a, stack_b);
		else
		{
			free_stack(stack_a);
			free_stack(stack_b);
			free_result(arguments, size);
			error_exit();
		}
	}
	free_result(arguments, size);
	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}
