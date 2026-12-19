/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:11:37 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/19 16:13:04 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_bench(t_bench *bench)
{
	if (!bench)
		return ;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
}

long	get_total_operations(t_bench *bench)
{
	long	total;

	if (!bench)
		return (-1);
	total = 0;
	total += bench->sa + bench->sb + bench->ss;
	total += bench->ra + bench->rb + bench->rr;
	total += bench->rra + bench->rrb + bench->rrr;
	total += bench->pa + bench->pb;
	return (total);
}

void	print_disorder(float disorder, int fd)
{
	int	result;

	result = (int)(disorder * 10000 + 0.5f);
	ft_putstr_fd("[bench] disorder: ", fd);
	ft_putnbr_fd(result / 100, fd);
	ft_putchar_fd('.', fd);
	if (result % 100 < 10)
	{
		ft_putchar_fd('0', fd);
		ft_putnbr_fd(result % 100, fd);
	}
	else
		ft_putnbr_fd(result % 100, fd);
	ft_putchar_fd('%', fd);
}

static char	*get_complexity(char *strategy, t_strategy mode)
{
	if (ft_strcmp(strategy, STRATEGY_SIMPLE) == 0 || mode == LOW)
		return ("O(n^2)");
	if (ft_strcmp(strategy, STRATEGY_MEDIUM) == 0 || mode == MEDIUM)
		return ("O(n√n)");
	if (ft_strcmp(strategy, STRATEGY_COMPLEX) == 0 || mode == HIGH)
		return ("O(n log n)");
	return (NULL);
}

void	print_strategy(char *strategy, t_strategy mode, int fd)
{
	char	*complexity;

	complexity = get_complexity(strategy, mode);
	if (!complexity)
		return ;
	ft_putstr_fd("[bench] strategy: ", fd);
	if (ft_strcmp(strategy, STRATEGY_SIMPLE) == 0)
		ft_putstr_fd("Simple", fd);
	else if (ft_strcmp(strategy, STRATEGY_MEDIUM) == 0)
		ft_putstr_fd("Medium", fd);
	else if (ft_strcmp(strategy, STRATEGY_COMPLEX) == 0)
		ft_putstr_fd("Complex", fd);
	else
		ft_putstr_fd("Adaptive", fd);
	ft_putstr_fd(" / ", fd);
	ft_putstr_fd(complexity, fd);
	ft_putchar_fd('\n', fd);
}
