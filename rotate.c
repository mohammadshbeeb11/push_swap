/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 15:49:40 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/13 15:07:24 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack *stack)
{
	t_node	*temp;
	t_node	*current;

	if (!stack || stack->top == NULL || stack->size <= 1)
		return ;
	temp = stack->top;
	stack->top = stack->top->next;
	if (temp->next != NULL)
		temp->next->previous = NULL;
	temp->next = NULL;
	temp->previous = NULL;
	current = stack->top;
	while (current->next != NULL)
		current = current->next;
	current->next = temp;
	temp->previous = current;
}

void	ra(t_stack *stack_a, t_bench *bench)
{
	if (!stack_a || stack_a->size <= 1)
		return ;
	rotate(stack_a);
	write(1, "ra\n", 3);
	if (!bench)
		return ;
	bench->ra += 1;
}

void	rb(t_stack *stack_b, t_bench *bench)
{
	if (!stack_b || stack_b->size <= 1)
		return ;
	rotate(stack_b);
	write(1, "rb\n", 3);
	if (!bench)
		return ;
	bench->rb += 1;
}

void	rr(t_stack *stack_a, t_stack *stack_b, t_bench *bench)
{
	if ((!stack_a || stack_a->size < 2)
		&& (!stack_b || stack_b->size < 2))
		return ;
	if (stack_a && stack_a->size > 1)
		rotate(stack_a);
	if (stack_b && stack_b->size > 1)
		rotate(stack_b);
	write(1, "rr\n", 3);
	if (!bench)
		return ;
	bench->rr += 1;
}
