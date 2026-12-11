/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_calculation.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:15:42 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/10 15:44:19 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *stack)
{
	t_node	*temp;

	if (!stack)
		return (0);
	if (stack->size <= 1)
		return (1);
	temp = stack->top;
	while (temp && temp->next)
	{
		if (temp->data > temp->next->data)
			return (0);
		temp = temp->next;
	}
	return (1);
}

static float	calc_dis(t_stack *a, int i, int j)
{
	t_node	*elts;
	t_node	*outer;
	int		mistakes;
	int		total_pairs;

	outer = a->top;
	mistakes = 0;
	total_pairs = 0;
	while (i < a->size)
	{
		elts = outer->next;
		j = i + 1;
		while (j < a->size)
		{
			total_pairs++;
			if (outer->data > elts->data)
				mistakes++;
			elts = elts->next;
			j++;
		}
		outer = outer->next;
		i++;
	}
	return ((float)mistakes / total_pairs);
}

float	compute_disorder(t_stack *a)
{
	int		i;
	int		j;
	t_node	*sec;

	i = 0;
	j = i + 1;
	if (!a || !a->top || a->size <= 1)
		return (0.0f);
	sec = a->top->next;
	if (a->size == 2)
	{
		if (a->top->data > sec->data)
			return (1.0f);
		return (0.0f);
	}
	return (calc_dis(a, i, j));
}
