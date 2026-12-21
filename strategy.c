/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:30:00 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/21 15:30:00 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_strategy	get_mode(char *strategy, float disorder)
{
	if (ft_strcmp(strategy, STRATEGY_SIMPLE) == 0)
		return (LOW);
	if (ft_strcmp(strategy, STRATEGY_MEDIUM) == 0)
		return (MEDIUM);
	if (ft_strcmp(strategy, STRATEGY_COMPLEX) == 0)
		return (HIGH);
	return (select_adaptive_strategy(disorder));
}

static void	sort_with_mode(t_strategy mode, t_stack *a, t_stack *b,
		t_bench *bench)
{
	if (mode == LOW)
		selection_sort(a, b, bench);
	else if (mode == MEDIUM)
		medium_sort(a, b, bench);
	else if (mode == HIGH)
		radix_sort(a, b, bench);
}

static void	sort_small(t_stack *a, t_bench *bench)
{
	if (a->size == 2)
		sa(a, bench);
	else if (a->size == 3)
		case_3_elts(a, bench);
}

void	execute_sort(char *strategy, t_stack *a, t_stack *b, int bench_mode)
{
	t_bench		bench;
	t_strategy	mode;
	float		disorder;

	init_bench(&bench);
	disorder = compute_disorder(a);
	mode = get_mode(strategy, disorder);
	if (!is_sorted(a))
	{
		if (a->size <= 3)
			sort_small(a, &bench);
		else
			sort_with_mode(mode, a, b, &bench);
	}
	if (bench_mode)
		print_bench_info(disorder, strategy, mode, &bench);
}
