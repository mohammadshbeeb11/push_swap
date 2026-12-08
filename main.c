/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:04:31 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/08 16:17:31 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	print_stack(t_stack *stack)
{
	t_node	*current;

	if (!stack)
		return ;
	current = stack->top;
	printf("Stack size: %d\n", stack->size);
	printf("TOP -> ");
	while (current)
	{
		printf("%d", current->data);
		if (current->next)
			printf(" -> ");
		current = current->next;
	}
	printf(" -> NULL\n");
}

int	main(int argc, char **argv)
{
	char	**arguments;
	char	*strategy;
	int		start;
	int		size;
	t_stack	*stack_a;
	t_stack	*stack_b;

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
		error_exit();
	}
	free_result(arguments, size);
	free_stack(stack_a);
	free_stack(stack_b);
	return (0);
}
