/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   assign_indices.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 20:34:22 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/19 20:38:30 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indices(t_stack *stack)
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
