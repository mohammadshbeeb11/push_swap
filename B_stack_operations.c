/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:59:52 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/04 14:53:55 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "stack_implementation.h"

void	sb(t_stack *stack_b)
{
	t_node	*first;
	t_node	*second;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	first = stack_b->top;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->previous = first;
	second->previous = NULL;
	second->next = first;
	first->previous = second;
	stack_b->top = second;
}

void	pb(t_stack *stack_a, t_stack *stack_b)
{
	t_node	*node;

	if (!stack_a || !stack_b || !stack_a->top)
		return ;
	node = stack_a->top;
	stack_a->top = node->next;
	if (stack_a->top)
		stack_a->top->previous = NULL;
	stack_a->size--;
	node->previous = NULL;
	node->next = stack_b->top;
	if (stack_b->top)
		stack_b->top->previous = node;
	stack_b->top = node;
	stack_b->size++;
}

void	rb(t_stack *stack_b)
{
	t_node	*first;
	t_node	*bottom;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	first = stack_b->top;
	bottom = first;
	while (bottom->next)
		bottom = bottom->next;
	stack_b->top = first->next;
	stack_b->top->previous = NULL;
	bottom->next = first;
	first->previous = bottom;
	first->next = NULL;
}

void	rrb(t_stack *stack_b)
{
	t_node	*bottom;

	if (!stack_b || !stack_b->top || !stack_b->top->next)
		return ;
	bottom = stack_b->top;
	while (bottom->next)
		bottom = bottom->next;
	bottom->previous->next = NULL;
	bottom->previous = NULL;
	bottom->next = stack_b->top;
	stack_b->top->previous = bottom;
	stack_b->top = bottom;
}
