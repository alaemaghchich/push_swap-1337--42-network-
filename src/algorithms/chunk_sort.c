/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:54:26 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/16 19:03:38 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_chunk_size(int size)
{
	int	chunk_size;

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

static void	push_chunks(t_stack *a, t_stack *b, int chunk_size)
{
	t_node	*current;
	int		min;
	int		max;
	int		count;

	min = 0;
	max = chunk_size - 1;
	while (a->size > 0)
	{
		count = a->size;
		while (count-- > 0)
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
		}
		min += chunk_size;
		max += chunk_size;
	}
}

static void	push_back_to_a(t_stack *a, t_stack *b)
{
	t_node	*current;
	int		target;
	int		position;

	target = b->size - 1;
	while (b->size > 0)
	{
		current = b->top;
		position = 0;
		while (current && current->index != target)
		{
			current = current->next;
			position++;
		}
		if (position <= b->size / 2)
			while (position-- > 0)
				rb(b);
		else
			while (position++ < b->size)
				rrb(b);
		pa(a, b);
		target--;
	}
}

void	chunk_sort(t_stack *a, t_stack *b)
{
	int	chunk_size;

	chunk_size = get_chunk_size(a->size);
	push_chunks(a, b, chunk_size);
	push_back_to_a(a, b);
}
