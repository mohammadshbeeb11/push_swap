/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 13:18:31 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/21 19:17:47 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# define STRATEGY_DEFAULT "--adaptive"
# define STRATEGY_SIMPLE "--simple"
# define STRATEGY_MEDIUM "--medium"
# define STRATEGY_COMPLEX "--complex"
# define STRATEGY_BENCH "--bench"

# define INT_MIN -2147483648
# define INT_MAX 2147483647

typedef struct s_bench
{
	long	sa;
	long	sb;
	long	ss;
	long	pa;
	long	pb;
	long	ra;
	long	rb;
	long	rr;
	long	rra;
	long	rrb;
	long	rrr;
}	t_bench;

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

void		execute_sort(char *strategy, t_stack *a, t_stack *b, int b_mode);

int			ft_strcmp(char *s1, char *s2);
int			is_benchmode(int argc, char **argv);
int			count_words(char const *str);
char		**ft_split(char const *s);
void		free_result(char **result, int j);
int			parse_options(int argc, char **argv, char **strategy);
int			is_option_flag(char *arg);
int			count_tokens(int argc, char **argv);
char		**split_arguments(int argc, char **argv);
int			ft_atoi(const char *nptr);
int			is_valid_int(char *str);
int			validate_input(char **arguments, int size);
void		assign_indices(t_stack *stack);

t_stack		*init_stack(void);
void		free_stack(t_stack *stack);
int			push(t_stack *stack, int data);
t_node		*pop(t_stack *stack);
int			populate_stack(t_stack *stack, char **arguments);

void		sa(t_stack *stack_a, t_bench *bench);
void		sb(t_stack *stack_b, t_bench *bench);
void		ss(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void		pa(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void		pb(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void		ra(t_stack *stack_a, t_bench *bench);
void		rb(t_stack *stack_b, t_bench *bench);
void		rr(t_stack *stack_a, t_stack *stack_b, t_bench *bench);
void		rra(t_stack *stack_a, t_bench *bench);
void		rrb(t_stack *stack_b, t_bench *bench);
void		rrr(t_stack *stack_a, t_stack *stack_b, t_bench *bench);

int			is_sorted(t_stack *stack);
float		compute_disorder(t_stack *a);
t_strategy	select_adaptive_strategy(double disorder);

void		case_3_elts(t_stack *a, t_bench *bench);
void		selection_sort(t_stack *a, t_stack *b, t_bench *bench);
void		medium_sort(t_stack *a, t_stack *b, t_bench *bench);
void		radix_sort(t_stack *stack_a, t_stack *stack_b, t_bench *bench);

void		init_bench(t_bench *bench);
long		get_total_operations(t_bench *bench);
void		print_disorder(float disorder, int fd);
void		print_strategy(char *strategy, t_strategy mode, int fd);
void		print_operation_counts(int fd, t_bench *bench);
void		print_bench_info(float dis, char *st, t_strategy mode, t_bench *bn);

void		ft_putchar_fd(char c, int fd);
void		ft_putnbr_fd(int n, int fd);
void		ft_putstr_fd(char *s, int fd);
void		error_exit(void);

#endif
