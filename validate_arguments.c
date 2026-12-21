/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_arguments.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:45:13 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/21 15:50:42 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static void	fill_numbers(int *numbers, char **arguments, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		numbers[i] = ft_atoi(arguments[i]);
		i++;
	}
}

int	validate_input(char **arguments, int size)
{
	int	*numbers;
	int	i;

	if (!arguments || size <= 0 || (size_t)size > __SIZE_MAX__ / sizeof(int))
		return (0);
	i = 0;
	while (i < size)
		if (!is_valid_int(arguments[i++]))
			return (0);
	numbers = malloc(sizeof(int) * size);
	if (!numbers)
		return (0);
	fill_numbers(numbers, arguments, size);
	i = !has_duplicates(numbers, size);
	free(numbers);
	return (i);
}
