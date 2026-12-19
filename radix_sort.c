/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 14:27:32 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/13 17:44:49 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	assign_indices(t_stack *stack)
{
	t_node	*current;
	t_node	*temp;
	int		index;

	if (!stack || stack->size < 1)
		return ;
	current = stack->top;
	while (current != NULL)
	{
		index = 0;
		temp = stack->top;
		while (temp != NULL)
		{
			if (current->data > temp->data)
				index++;
			temp = temp->next;
		}
		current->index = index;
		current = current->next;
	}
}

static int	get_bit(int index, int bit)
{
	return (index >> bit & 1);
}

static void	radix_pass(t_stack *stack_a, t_stack *stack_b, int bit, t_bench *bench)
{
	int	original_size;
	int	i;

	if (!stack_a || !stack_b)
		return ;
	original_size = stack_a->size;
	i = 0;
	while (i < original_size)
	{
		if (get_bit(stack_a->top->index, bit) == 0)
			pb(stack_a, stack_b, bench);
		else
			ra(stack_a, bench);
		i++;
	}
	while (stack_b->top != NULL)
		pa(stack_a, stack_b, bench);
}

static int	get_max_bits(t_stack *stack)
{
	int	max_index;
	int	count;

	if (!stack || stack->size <= 1)
		return (0);
	max_index = stack->size - 1;
	count = 0;
	while (max_index > 0)
	{
		max_index >>= 1;
		count++;
	}
	return (count);
}

void	radix_sort(t_stack *stack_a, t_stack *stack_b, t_bench *bench)
{
	int	max_bits;
	int	i;

	if (!stack_a || !stack_b)
		return ;
	assign_indices(stack_a);
	max_bits = get_max_bits(stack_a);
	i = 0;
	while (i < max_bits)
		radix_pass(stack_a, stack_b, i++, bench);
}
