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

double	calculate_disorder(t_stack *stack)
{
	t_node	*current;
	t_node	*compare;
	double	count;
	double	pairs;

	if (!stack)
		return (-1.0);
	if (stack->size <= 1)
		return (0.0);
	count = 0.0;
	pairs = ((double)stack->size * (stack->size - 1)) / 2;
	current = stack->top;
	while (current != NULL)
	{
		compare = current->next;
		while (compare != NULL)
		{
			if (current->data > compare->data)
				count++;
			compare = compare->next;
		}
		current = current->next;
	}
	return (count / pairs);
}
