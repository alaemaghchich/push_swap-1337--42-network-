/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:02:17 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/03 11:38:32 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static  void    swap_stack(t_stack *stack)
{
    t_node *first;
    t_node *second;

    if (!stack || stack->size < 2)
        return ;
    first = stack->top;
    second = first->next;

    first->next = second->next;
    if (second->next)
        second->next->prev = first;
    else
        stack->bottom = first;

    second->prev = NULL;
    second->next = first;
    first->prev = second;
    stack->top = second;
}

void    sa(t_stack *stack_a)
{
    swap_stack(stack_a);
}

void    sb(t_stack *stack_b)
{
    swap_stack(stack_b);
}

void    ss(t_stack *stack_a, t_stack *stack_b)
{
    swap_stack(stack_a);
    swap_stack(stack_b);
}
