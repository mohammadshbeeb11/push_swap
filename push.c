/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:28:06 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/13 15:04:22 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_node(t_stack *stack, t_node *node)
{
	t_node	*temp;

	if (!stack || !node)
		return ;
	temp = stack->top;
	node->next = temp;
	node->previous = NULL;
	if (temp != NULL)
		temp->previous = node;
	stack->top = node;
	stack->size++;
}

void	pa(t_stack	*stack_a, t_stack *stack_b, t_bench *bench)
{
	t_node	*temp;

	if (!stack_a || !stack_b || stack_b->top == NULL)
		return ;
	temp = pop(stack_b);
	if (!temp)
		return ;
	push_node(stack_a, temp);
	write(1, "pa\n", 3);
	if (!bench)
		return ;
	bench->pa += 1;
}

void	pb(t_stack	*stack_a, t_stack *stack_b, t_bench *bench)
{
	t_node	*temp;

	if (!stack_b || !stack_a || stack_a->top == NULL)
		return ;
	temp = pop(stack_a);
	if (!temp)
		return ;
	push_node(stack_b, temp);
	write(1, "pb\n", 3);
	if (!bench)
		return ;
	bench->pb += 1;
}
