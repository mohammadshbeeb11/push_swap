/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:03:19 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/13 15:03:06 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack *stack)
{
	int	temp;

	if (!stack || !stack->top || stack->size <= 1)
		return ;
	temp = stack->top->data;
	stack->top->data = stack->top->next->data;
	stack->top->next->data = temp;
}

void	sa(t_stack	*stack_a, t_bench *bench)
{
	if (!stack_a || stack_a->size < 2)
		return ;
	swap(stack_a);
	write(1, "sa\n", 3);
	if (!bench)
		return ;
	bench->sa += 1;
}

void	sb(t_stack	*stack_b, t_bench *bench)
{
	if (!stack_b || stack_b->size < 2)
		return ;
	swap(stack_b);
	write(1, "sb\n", 3);
	if (!bench)
		return ;
	bench->sb += 1;
}

void	ss(t_stack *stack_a, t_stack *stack_b, t_bench *bench)
{
	if ((!stack_a || stack_a->size < 2)
		&& (!stack_b || stack_b->size < 2))
		return ;
	if (stack_a && stack_a->size > 1)
		swap(stack_a);
	if (stack_b && stack_b->size > 1)
		swap(stack_b);
	write(1, "ss\n", 3);
	if (!bench)
		return ;
	bench->ss += 1;
}
