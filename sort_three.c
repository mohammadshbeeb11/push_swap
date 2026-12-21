/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:59:58 by marvin            #+#    #+#             */
/*   Updated: 2026/12/21 19:19:55 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_middle_max(t_stack *a, int x, int z, t_bench *bench)
{
	if (x < z)
	{
		sa(a, bench);
		ra(a, bench);
	}
	else
		rra(a, bench);
}

static void	sort_three_values(t_stack *a, t_bench *bench)
{
	int	x;
	int	y;
	int	z;

	x = a->top->data;
	y = a->top->next->data;
	z = a->top->next->next->data;
	if (x > y && y < z)
	{
		if (x < z)
			sa(a, bench);
		else
			ra(a, bench);
	}
	else if (x < y && y > z)
		sort_middle_max(a, x, z, bench);
	else if (x > y && y > z)
	{
		sa(a, bench);
		rra(a, bench);
	}
}

void	case_3_elts(t_stack *a, t_bench *bench)
{
	int	x;
	int	y;
	int	z;

	if (!a || !a->top || a->size != 3)
		return ;
	x = a->top->data;
	y = a->top->next->data;
	z = a->top->next->next->data;
	sort_three_values(a, bench);
}
