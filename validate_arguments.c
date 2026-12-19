/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_arguments.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:45:13 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/13 17:59:51 by mshbib           ###   ########.fr       */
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

static int	is_within_int_range(char *str)
{
	long	number;
	long	limit;
	int		digit;
	int		i;

	if (!str || !str[0] || !is_valid_number(str))
		return (0);
	i = 0;
	limit = INT_MAX;
	if (str[i] == '-')
	{
		limit = -(long)INT_MIN;
		i++;
	}
	else if (str[i] == '+')
		i++;
	number = 0;
	while (str[i])
	{
		digit = str[i++] - '0';
		if (number > (limit - digit) / 10)
			return (0);
		number = number * 10 + digit;
	}
	return (1);
}

static int	has_duplicates(int *numbers, int size)
{
	int	i;
	int	j;

	if (!numbers || size <= 1)
		return (0);
	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (numbers[i] == numbers[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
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

int	validate_input(char **arguments, int size)
{
	int	i;
	int	*numbers;

	if (!arguments || size <= 0)
		return (0);
	i = 0;
	while (i < size)
	{
		if (!is_within_int_range(arguments[i]))
			return (0);
		i++;
	}
	if ((size_t) sizeof(int) > __SIZE_MAX__ / sizeof(int))
		return (0);
	numbers = malloc(sizeof(int) * size);
	if (!numbers)
		return (0);
	i = -1;
	while (++i < size)
		numbers[i] = ft_atoi(arguments[i]);
	if (has_duplicates(numbers, size))
		return (free(numbers), 0);
	return (free(numbers), 1);
}
