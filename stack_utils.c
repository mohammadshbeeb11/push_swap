/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:59:58 by marvin            #+#    #+#             */
/*   Updated: 2026/12/11 18:59:58 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_middle_max(t_stack *a, int x, int z)
{
	if (x < z)
	{
		sa(a);
		ra(a);
	}
	else
		rra(a);
}

static void	sort_three_values(t_stack *a, int x, int y, int z)
{
	if (x > y && y < z)
	{
		if (x < z)
			sa(a);
		else
			ra(a);
	}
	else if (x < y && y > z)
		sort_middle_max(a, x, z);
	else if (x > y && y > z)
	{
		sa(a);
		rra(a);
	}
}

void	case_3_elts(t_stack *a)
{
	int	x;
	int	y;
	int	z;

	if (!a || !a->top || a->size != 3)
		return ;
	x = a->top->data;
	y = a->top->next->data;
	z = a->top->next->next->data;
	sort_three_values(a, x, y, z);
}
