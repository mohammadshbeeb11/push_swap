/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:18:31 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/08 15:46:18 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				data;
	struct s_node	*next;
	struct s_node	*previous;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

# define STRATEGY_DEFAULT "--adaptive"
# define STRATEGY_SIMPLE "--simple"
# define STRATEGY_MEDIUM "--medium"
# define STRATEGY_COMPLEX "--complex"
# define INT_MAX 2147483647
# define INT_MIN -2147483648

int		count_words(char const *str);
char	*splitted_word(char const *str, int start, int end);
void	free_result(char **result, int j);
int		fill_result(char **result, char const *s, int word_count);
char	**ft_split(char const *s);
int		count_tokens(int argc, char **argv, int start);
int		append_argument(char **result, char *argument, int *j);
char	**split_arguments(int argc, char **argv, int start);
int		is_valid_number(char *str);
int		is_within_int_range(char *str);
int		has_duplicates(int *numbers, int size);
int		ft_atoi(const char *nptr);
int		validate_input(char **arguments, int size);
void	error_exit(void);
int		ft_strcmp(char *s1, char *s2);
int		is_valid_strategy(char *strategy);
int		parse_strategy(int argc, char **argv, char **strategy);
t_stack	*init_stack(void);
void	free_stack(t_stack *stack);
int		push(t_stack *stack, int data);
int		populate_stack(t_stack *stack, char **arguments);

#endif