/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_is_empty.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:37:26 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/03 10:38:08 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int stack_is_empty(t_stack *stack)
{
    if (!stack)
        return (1);
    if (stack->size == 0 || stack->top == NULL || stack->bottom == NULL)
        return (1);
    return (0);
}
