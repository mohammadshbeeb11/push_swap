/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_implementation.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:28:22 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/04 13:31:58 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_implementation.h"

void	push(t_stack *stack, int data)
{
	t_node	*new_node;

	if (!stack)
		return ;
	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return ;
	new_node->data = data;
	new_node->previous = NULL;
	new_node->next = stack->top;
	if (stack->top != NULL)
		stack->top->previous = new_node;
	stack->top = new_node;
	stack->size++;
}

t_node	*pop(t_stack *stack)
{
	t_node	*temp;

	if (!stack || stack->top == NULL)
		return (NULL);
	temp = stack->top;
	stack->top = stack->top->next;
	if (stack->top != NULL)
		stack->top->previous = NULL;
	stack->size--;
	temp->next = NULL;
	temp->previous = NULL;
	return (temp);
}

t_node	*peek(t_stack *stack)
{
	if (!stack || stack->top == NULL)
		return (NULL);
	return (stack->top);
}

int	is_empty(t_stack *stack)
{
	if (!stack)
		return (1);
	return (stack->top == NULL);
}
