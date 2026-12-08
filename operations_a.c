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

void    sa(t_node **a_head)
{
        int             temp;
        t_node   *second;

        if (!a_head || !*a_head || ((*a_head)->next == *a_head))
                return ;
        second = (*a_head)->next;
        temp = (*a_head)->data;
        (*a_head)->data = second->data;
        second->data = temp;
        write (1, "sa\n", 3);
}

static void     push_to_a(t_node **a_head, t_node *node)
{
        t_node   *a_last;

        if (!*a_head)
        {
                node->next = node;
                node->previous = node;
                *a_head = node;
                return ;
        }
        a_last = (*a_head)->previous;
        node->next = *a_head;
        node->previous = a_last;
        a_last->next = node;
        (*a_head)->previous = node;
        *a_head = node;
}

void    pa(t_node **a_head, t_node **b_head)
{
        t_node   *node;
        t_node   *b_next;
        t_node   *b_last;

        if (!b_head || !*b_head || !a_head)
                return ;
        node = *b_head;
        if (node->next == node)
                *b_head = NULL;
        else
        {
                b_next = node->next;
                b_last = node->previous;
                b_next->previous = b_last;
                b_last->next = b_next;
                *b_head = b_next;
        }
        push_to_a(a_head, node);
        write(1, "pa\n", 3);
}

void    ra(t_node **a_head)
{
        if (!a_head || !*a_head || (*a_head)->next == *a_head)
                return ;
        *a_head = (*a_head)->next;
        write (1, "ra\n", 3);
}
void    rra(t_node **a_head)
{
        if (!a_head || !*a_head || (*a_head)->next == *a_head)
                return ;
        *a_head = (*a_head)->previous;
        write (1, "rra\n", 3);
}