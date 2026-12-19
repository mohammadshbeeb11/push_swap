/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_output.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:12:43 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/19 16:14:09 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_one(char *label, long val, int fd)
{
	ft_putstr_fd(label, fd);
	ft_putnbr_fd((int)val, fd);
	ft_putchar_fd(' ', fd);
}

void	print_operation_counts(int fd, t_bench *bench)
{
	long	total;

	total = bench->sa + bench->sb + bench->ss + bench->pa + bench->pb
		+ bench->ra + bench->rb + bench->rr
		+ bench->rra + bench->rrb + bench->rrr;
	ft_putstr_fd("[bench] ", fd);
	ft_putstr_fd("total_ops: ", fd);
	ft_putnbr_fd((int)total, fd);
	ft_putchar_fd('\n', fd);
	ft_putstr_fd("[bench] ", fd);
	print_one("sa: ", bench->sa, fd);
	print_one("sb: ", bench->sb, fd);
	print_one("ss: ", bench->ss, fd);
	print_one("pa: ", bench->pa, fd);
	print_one("pb: ", bench->pb, fd);
	ft_putchar_fd('\n', fd);
	ft_putstr_fd("[bench] ", fd);
	print_one("ra: ", bench->ra, fd);
	print_one("rb: ", bench->rb, fd);
	print_one("rr: ", bench->rr, fd);
	print_one("rra: ", bench->rra, fd);
	print_one("rrb: ", bench->rrb, fd);
	print_one("rrr: ", bench->rrr, fd);
}

void	print_bench_info(float dis, char *st, t_strategy mode, t_bench *bench)
{
	if (!st || !bench || mode == INVALID)
		return ;
	print_disorder(dis, 2);
	ft_putchar_fd('\n', 2);
	print_strategy(st, mode, 2);
	print_operation_counts(2, bench);
}
