/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_add_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:29:39 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/03 10:51:04 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    stack_add_front(t_stack *stack, t_node *new_node)
{
    if (!stack || !new_node)
        return ;
    if (stack_is_empty(stack))
    {
        stack->top = new_node;
        stack->bottom = new_node;
    }
    else
    {
        new_node->next = stack->top;
        stack->top->prev = new_node;
        stack->top = new_node;
    }
    stack->size++;
}
