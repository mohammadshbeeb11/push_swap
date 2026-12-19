/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:01:09 by marvin            #+#    #+#             */
/*   Updated: 2026/12/13 18:00:42 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	min_to_top(t_stack *a, int pos, t_bench *bench)
{
	int	j;

	j = a->size - pos;
	if (pos <= (a->size / 2))
	{
		while (pos > 0)
		{
			ra(a, bench);
			pos--;
		}
	}
	else
	{
		j = a->size - pos;
		while (j > 0)
		{
			rra(a, bench);
			j--;
		}
	}
}

static void	sort_to_b(t_stack *a, t_stack *b, t_bench *bench)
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
	min_to_top(a, pos, bench);
	pb(a, b, bench);
}

void	selection_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size <= 1)
		return ;
	if (a->size == 2)
	{
		if (compute_disorder(a) == 1)
			sa(a, bench);
		return ;
	}
	if (a->size == 3)
	{
		case_3_elts(a, bench);
		return ;
	}
	while (a->size > 3)
		sort_to_b(a, b, bench);
	case_3_elts(a, bench);
	while (b->size > 0)
		pa(a, b, bench);
	return ;
}
