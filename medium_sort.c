/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 13:14:23 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/21 13:14:27 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_chunk_size(int size)
{
	int	root;

	root = 1;
	while (root * root <= size)
		root++;
	root--;
	return (root * 3 / 2);
}

static void	push_chunks(t_stack *a, t_stack *b, t_bench *bench)
{
	int	pushed;
	int	chunk;

	pushed = 0;
	chunk = get_chunk_size(a->size);
	while (a->top != NULL)
	{
		if (a->top->index <= pushed)
		{
			pb(a, b, bench);
			rb(b, bench);
			pushed++;
		}
		else if (a->top->index <= pushed + chunk)
		{
			pb(a, b, bench);
			pushed++;
		}
		else
			ra(a, bench);
	}
}

static int	get_position(t_stack *stack, int index)
{
	t_node	*node;
	int		pos;

	pos = 0;
	node = stack->top;
	while (node != NULL && node->index != index)
	{
		node = node->next;
		pos++;
	}
	return (pos);
}

static void	bring_to_top(t_stack *b, int pos, t_bench *bench)
{
	int	i;

	if (pos <= b->size / 2)
	{
		i = pos;
		while (i-- > 0)
			rb(b, bench);
	}
	else
	{
		i = b->size - pos;
		while (i-- > 0)
			rrb(b, bench);
	}
}

void	medium_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	int	pos;

	if (!a || !b || a->size <= 1)
		return ;
	assign_indices(a);
	push_chunks(a, b, bench);
	while (b->size > 0)
	{
		pos = get_position(b, b->size - 1);
		bring_to_top(b, pos, bench);
		pa(a, b, bench);
	}
}
