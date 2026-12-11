/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:01:09 by marvin            #+#    #+#             */
/*   Updated: 2026/12/11 19:01:09 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	min_to_top(t_stack *a, int pos)
{
	int	j;

	j = a->size - pos;
	if (pos <= (a->size / 2))
	{
		while (pos > 0)
		{
			ra(a);
			pos--;
		}
	}
	else
	{
		j = a->size - pos;
		while (j > 0)
		{
			rra(a);
			j--;
		}
	}
}

static void	sort_to_b(t_stack *a, t_stack *b)
{
	int		i;
	int		pos;
	int		min;
	t_node	*head;

	i = 0;
	pos = 0;
	head = a->top;
	min = head->data;
	while (i < a->size)
	{
		if (head->data < min)
		{
			min = head->data;
			pos = i;
		}
		head = head->next;
		i++;
	}
	min_to_top(a, pos);
	pb(a, b);
}

void	selection_sort(t_stack *a, t_stack *b)
{
	if (a->size <= 1)
		return ;
	if (a->size == 2)
	{
		if (calculate_disorder(a) == 1)
			sa(a);
		return ;
	}
	if (a->size == 3)
	{
		case_3_elts(a);
		return ;
	}
	while (a->size > 3)
		sort_to_b(a, b);
	case_3_elts(a);
	while (b->size > 0)
		pa(a, b);
	return ;
}
