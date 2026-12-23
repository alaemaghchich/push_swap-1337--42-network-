/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus_tools.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 00:06:37 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/23 11:38:24 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus.h"

int is_sorted(t_stack *a, t_stack *b)
{
    t_node *head;
    
    if(b->size != 0)
        return (NOT_SORTED);
    head = a->top;
    while (head && head->next)
    {
        if (head->value > head->next->value)
            return (NOT_SORTED);
        head = head->next;
    }
    return (SORTED);
}

// 1 2 3 4 5