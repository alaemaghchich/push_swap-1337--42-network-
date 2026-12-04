/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:19:03 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/04 17:45:01 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void    reverse_rotate_stack(t_stack *stack)
{
    t_node *first;
    t_node *last;

    if (!stack || stack_is_empty(stack) || stack->size < 2)
        return ;
    first = stack->top;
    last = stack->bottom;

    stack->bottom = last->prev;
    stack->bottom->next = NULL;

    last->prev = NULL;
    last->next = first;
    first->prev = last;
    stack->top = last;
}

void    rra(t_stack *stack_a)
{
    reverse_rotate_stack(stack_a);
    write(1, "rra\n", 4);
}

void    rrb(t_stack *stack_b)
{
    reverse_rotate_stack(stack_b);
    write(1, "rrb\n", 4);
}

void    rrr(t_stack *stack_a, t_stack *stack_b)
{
    reverse_rotate_stack(stack_a);
    reverse_rotate_stack(stack_b);
    write(1, "rrr\n", 4);
}
