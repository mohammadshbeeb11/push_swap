/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:38:35 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/09 16:53:50 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack	*stack)
{
	t_node	*current;

	if (!stack || stack->top == NULL || stack->size <= 1)
		return ;
	current = stack->top;
	while (current->next != NULL)
		current = current->next;
	current->previous->next = NULL;
	current->previous = NULL;
	current->next = stack->top;
	stack->top->previous = current;
	stack->top = current;
}

void	rra(t_stack *stack_a)
{
	if (!stack_a || stack_a->top == NULL || stack_a->size <= 1)
		return ;
	reverse_rotate(stack_a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack *stack_b)
{
	if (!stack_b || stack_b->top == NULL || stack_b->size <= 1)
		return ;
	reverse_rotate(stack_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *stack_a, t_stack *stack_b)
{
	if (!stack_a || !stack_b)
		return ;
	reverse_rotate(stack_a);
	reverse_rotate(stack_b);
	write(1, "rrr\n", 4);
}
