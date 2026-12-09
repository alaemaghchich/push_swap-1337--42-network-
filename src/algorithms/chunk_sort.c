/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:54:26 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/09 13:31:39 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_chunk_size(int size)
{
    int chunk_size;

    if (size <= 0)
        return (0);
    if (size <= 100)
        chunk_size = size / 5;
    else
        chunk_size = size / 11;
    if (chunk_size == 0)
        chunk_size = 1;
    return (chunk_size);
}

void push_chunks(t_stack *a, t_stack *b, int chunk_size)
{
    t_node *current;
    int min;
    int max;
    int count;

    min = 0;
    max = chunk_size - 1;
    while (a->size > 0)
    {
        count = a->size;
        while (count > 0)
        {
            current = a->top;
            if (current->index >= min && current->index <= max)
            {
                pb(a, b);
                if (current->index < min + (chunk_size / 2))
                    rb(b);
            }
            else
                ra(a);
            count--;
        }
        min += chunk_size;
        max += chunk_size;
    }
}

void push_back_to_a(t_stack *a, t_stack *b)
{
    t_node *max_node;
    t_node *current;
    int max_index;
    int count;
    int max_position;

    while (b->size > 0)
    {
        max_node = b->top;
        current = b->top;
        max_index = current->index;
        count = 0;
        max_position = 0;

        while (current)
        {
            if (current->index > max_index)
            {
                max_index = current->index;
                max_node = current;
                max_position = count;
            }
            current = current->next;
            count++;
        }

        while (b->top != max_node)
            if (max_position <= b->size / 2)
                rb(b);
            else
                rrb(b);

        pa(a, b);
    }
}

void chunk_sort(t_stack *a, t_stack *b)
{
    int chunk_size;

    chunk_size = get_chunk_size(a->size);
    push_chunks(a, b, chunk_size);
    push_back_to_a(a, b);
}
