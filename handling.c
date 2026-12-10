/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handling.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:49:29 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/10 19:46:12 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	error_exit(void)
{
	write(2, "Error\n", 6);
	exit(EXIT_FAILURE);
}

t_strategy	select_strategy(double disorder)
{
	if (!(disorder >= 0.0 && disorder <= 1.0))
		return (STRATEGY_INVALID);
	else if (disorder < 0.2)
		return (STRATEGY_LOW);
	else if (disorder < 0.5)
		return (STRATEGY_MEDIUM);
	else
		return (STRATEGY_HIGH);
}
