/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:18:31 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/12 17:56:50 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				data;
	int				index;
	struct s_node	*next;
	struct s_node	*previous;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef enum e_strategy
{
	INVALID,
	LOW,
	MEDIUM,
	HIGH
}	t_strategy;

# define STRATEGY_DEFAULT "--adaptive"
# define STRATEGY_SIMPLE "--simple"
# define STRATEGY_MEDIUM "--medium"
# define STRATEGY_COMPLEX "--complex"
# define INT_MAX 2147483647
# define INT_MIN -2147483648

int			count_words(char const *str);
void		free_result(char **result, int j);
char		**ft_split(char const *s);
int			count_tokens(int argc, char **argv, int start);
char		**split_arguments(int argc, char **argv, int start);
int			is_valid_number(char *str);
int			is_within_int_range(char *str);
int			has_duplicates(int *numbers, int size);
int			ft_atoi(const char *nptr);
int			validate_input(char **arguments, int size);
void		error_exit(void);
int			ft_strcmp(char *s1, char *s2);
int			parse_strategy(int argc, char **argv, char **strategy);
t_strategy	select_adaptive_strategy(double disorder);
t_stack		*init_stack(void);
void		free_stack(t_stack *stack);
int			push(t_stack *stack, int data);
int			populate_stack(t_stack *stack, char **arguments);
t_node		*pop(t_stack *stack);
void		pa(t_stack	*stack_a, t_stack *stack_b);
void		pb(t_stack	*stack_a, t_stack *stack_b);
void		sa(t_stack	*stack_a);
void		sb(t_stack	*stack_b);
void		ss(t_stack *stack_a, t_stack *stack_b);
void		ra(t_stack *stack_a);
void		rb(t_stack *stack_b);
void		rr(t_stack *stack_a, t_stack *stack_b);
void		rra(t_stack *stack_a);
void		rrb(t_stack *stack_b);
void		rrr(t_stack *stack_a, t_stack *stack_b);
int			is_sorted(t_stack *stack);
float		compute_disorder(t_stack *a);
void		case_3_elts(t_stack *a);
void		selection_sort(t_stack *a, t_stack *b);
void		assign_indices(t_stack *stack);
int			get_bit(int index, int bit);
void		radix_pass(t_stack *stack_a, t_stack *stack_b, int bit);
int			get_max_bits(t_stack *stack);
void		radix_sort(t_stack *stack_a, t_stack *stack_b);

#endif