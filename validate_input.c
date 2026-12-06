/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:12:40 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/05 13:49:15 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	validate_string(char *str)
{
	int	i;

	if (!str || !str[0])
		return (0);
	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i] != '\0')
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

long	ft_atol(const char *nptr)
{
	int		i;
	int		sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		if ((sign == 1 && result > INT_MAX)
			|| (sign == -1 && (result * -1) < INT_MIN))
			return (2147483648L);
		i++;
	}
	return (result * sign);
}

int	validate_array(char **arr)
{
	int		i;
	int		j;
	long	number;

	if (!arr || !arr[0])
		return (0);
	i = 0;
	while (arr[i] != NULL)
	{
		if (!validate_string(arr[i]))
			return (0);
		number = ft_atol(arr[i]);
		if (number > INT_MAX || number < INT_MIN)
			return (0);
		j = 0;
		while (j < i)
		{
			if (number == ft_atol(arr[j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
