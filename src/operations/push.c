/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:41:10 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/04 17:44:42 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void    push_stack(t_stack *src, t_stack *dst)
{
    t_node *node_to_push;

    if (!src || !dst || stack_is_empty(src))
    return ;
    node_to_push = src->top;
    src->top = node_to_push->next;
    if (src->top)
        src->top->prev = NULL;
    else
        src->bottom = NULL;
    src->size--;

    node_to_push->next = dst->top;
    if (dst->top)
        dst->top->prev = node_to_push;
    else
        dst->bottom = node_to_push;
    dst->top = node_to_push;
    node_to_push->prev = NULL;
    dst->size++;
}

void    pa(t_stack *stack_a, t_stack *stack_b)
{
    push_stack(stack_b, stack_a);
    write(1, "pa\n", 3);
}

void    pb(t_stack *stack_a, t_stack *stack_b)
{
    push_stack(stack_a, stack_b);
    write(1, "pb\n", 3);
}
