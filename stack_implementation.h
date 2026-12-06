/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_implementation.h                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshbib <mshbib@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 13:05:56 by mshbib            #+#    #+#             */
/*   Updated: 2026/12/04 13:08:31 by mshbib           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STACK_IMPLEMENTATION_H
# define STACK_IMPLEMENTATION_H

# include <stdlib.h>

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

void	push(t_stack *stack, int data);
t_node	*pop(t_stack *stack);
t_node	*peek(t_stack *stack);
int		is_empty(t_stack *stack);

#endif