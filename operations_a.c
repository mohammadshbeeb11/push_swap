/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_a.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: j-arch <j-arch@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 23:20:55 by j-arch            #+#    #+#             */
/*   Updated: 2026/11/30 00:46:47 by j-arch           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    sa(t_stack *a)
{
        int             temp;

        if (!a || !a->top || a->size <= 1)
                return ;
        temp = a->top->data;
        a->top->data = a->top->next->data;
        a->top->next->data = temp;
        write (1, "sa\n", 3);
}

static void     push_to_a(t_stack *a, t_node *node)
{
        t_node   *a_last;

        if (a->size < 1)
        {
                node->next = node;
                node->previous = node;
                a->top = node;
                return ;
        }
        a_last = a->top->previous;
        node->next = a->top;
        node->previous = a_last;
        a_last->next = node;
        a->top->previous = node;
        a->top = node;
}

void    pa(t_stack *a, t_stack *b)
{
        t_node   *node;
        t_node   *b_next;
        t_node   *b_last;

        if (!b || !b->top || !a)
                return ;
        node = b->top;
        if (node->next == node)
                b->top = NULL;
        else
        {
                b_next = node->next;
                b_last = node->previous;
                b_next->previous = b_last;
                b_last->next = b_next;
                b->top = b_next;
        }
        push_to_a(a, node);
        b->size--;
        a->size++;
        write(1, "pa\n", 3);
}

void    ra(t_stack *a)
{
        if (!a || !a->top || a->size <= 1)
                return ;
        a->top = a->top->next;
        write (1, "ra\n", 3);
}
void    rra(t_stack *a)
{
        if (!a || !a->top || a->size <= 1)
                return ;
        a->top = a->top->previous;
        write (1, "rra\n", 3);
}