/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:42:22 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/09 16:57:14 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	count_words(const char *s)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == ' ')
			i++;
		if (s[i] == '\0')
			break ;
		count++;
		while (s[i] && s[i] != ' ')
			i++;
	}
	return (count);
}

static char	*splitted_word(char const *str, int start, int end)
{
	char	*word;
	int		i;

	word = malloc(end - start + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (start < end)
		word[i++] = str[start++];
	word[i] = '\0';
	return (word);
}

void	free_result(char **result, int j)
{
	int	i;

	if (!result)
		return ;
	i = 0;
	while (i < j)
	{
		free(result[i]);
		i++;
	}
	free(result);
}

static int	fill_result(char **result, char const *s, int word_count)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (j < word_count)
	{
		while (s[i] == ' ')
			i++;
		start = i;
		while (s[i] && s[i] != ' ')
			i++;
		result[j] = splitted_word(s, start, i);
		if (!result[j])
		{
			free_result(result, j);
			return (0);
		}
		j++;
	}
	return (1);
}

char	**ft_split(char const *s)
{
	char	**result;
	int		word_count;

	if (!s)
		return (NULL);
	word_count = count_words(s);
	result = malloc(sizeof(char *) * (word_count + 1));
	if (!result)
		return (NULL);
	if (!fill_result(result, s, word_count))
		return (NULL);
	result[word_count] = NULL;
	return (result);
}
