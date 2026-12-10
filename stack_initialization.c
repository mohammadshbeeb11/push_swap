/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_initialization.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:17:17 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/09 15:48:53 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*init_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->top = NULL;
	stack->size = 0;
	return (stack);
}

void	free_stack(t_stack *stack)
{
	t_node	*temp;

	if (!stack)
		return ;
	while (stack->top != NULL)
	{
		temp = stack->top->next;
		free(stack->top);
		stack->top = temp;
	}
	free(stack);
}

int	push(t_stack *stack, int data)
{
	t_node	*new_node;

	if (!stack)
		return (0);
	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return (0);
	new_node->data = data;
	new_node->next = NULL;
	if (stack->top != NULL)
	{
		new_node->next = stack->top;
		stack->top->previous = new_node;
	}
	new_node->previous = NULL;
	stack->top = new_node;
	stack->size++;
	return (1);
}

t_node	*pop(t_stack *stack)
{
	t_node	*temp;

	if (!stack || stack->top == NULL)
		return (NULL);
	temp = stack->top;
	stack->top = stack->top->next;
	if (stack->top != NULL)
		temp->next->previous = NULL;
	temp->next = NULL;
	temp->previous = NULL;
	stack->size--;
	return (temp);
}

int	populate_stack(t_stack *stack, char **arguments)
{
	int	i;
	int	number;

	if (!stack || !arguments)
		return (0);
	i = 0;
	while (arguments[i] != NULL)
		i++;
	while (--i >= 0)
	{
		number = ft_atoi(arguments[i]);
		if (!push(stack, number))
			return (0);
	}
	return (1);
}
