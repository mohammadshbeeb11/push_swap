/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:30:00 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/21 15:47:15 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_valid_number(char *str)
{
	int	i;

	if (!str || !str[0])
		return (0);
	i = 0;
	if (str[i] != '-' && str[i] != '+' && !(str[i] >= '0' && str[i] <= '9'))
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static long	get_limit(char *str, int *i)
{
	if (str[0] == '-')
	{
		*i = 1;
		return (-(long)INT_MIN);
	}
	if (str[0] == '+')
		*i = 1;
	return (INT_MAX);
}

int	is_valid_int(char *str)
{
	long	number;
	long	limit;
	int		i;

	if (!str || !str[0] || !is_valid_number(str))
		return (0);
	i = 0;
	limit = get_limit(str, &i);
	number = 0;
	while (str[i])
	{
		if (number > (limit - (str[i] - '0')) / 10)
			return (0);
		number = number * 10 + (str[i++] - '0');
	}
	return (1);
}

int	ft_atoi(const char *nptr)
{
	int		i;
	int		sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return (result * sign);
}
