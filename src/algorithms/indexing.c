/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:44:59 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/04 15:54:06 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    assign_indexes(t_stack *stack)
{
    t_node  *current;
    t_node  *cmp;

    if (!stack)
        return ;
    current = stack->top;
    while (current)
    {
        current->index = 0;
        cmp = stack->top;
        while (cmp)
        {
            if (cmp->value < current->value)
                current->index++;
            cmp = cmp->next;
        }
        current = current->next;
    }
}
