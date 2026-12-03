/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_add_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:25:35 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/03 10:50:44 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    stack_add_back(t_stack *stack, t_node *new_node)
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
        new_node->prev = stack->bottom;
        stack->bottom->next = new_node;
        stack->bottom = new_node;
    }
    stack->size++;
}
