/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   --medium.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:54:26 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/20 06:51:37 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

static void	push_chunks(t_stack *a, t_stack *b, int chunk_size, t_op *op)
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
				pb(b, a, op);
				if (current->index < min + (chunk_size / 2))
					rb(b, op);
			}
			else
				ra(a, op);
		}
		min += chunk_size;
		max += chunk_size;
	}
}

static int	return_max_index_position(t_stack *b, int target)
{
	int		max_index;
	t_node	*curr;

	max_index = 0;
	curr = b->top;
	while (curr->index != target && curr)
	{
		max_index++;
		curr = curr->next;
	}
	return (max_index);
}

static void	push_back_to_a(t_stack *a, t_stack *b, t_op *op)
{
	int	target;
	int	position;

	target = b->size - 1;
	while (b->size > 0)
	{
		position = return_max_index_position(b, target);
		if (position <= b->size / 2)
		{
			while (position-- > 0)
				rb(b, op);
		}
		else
		{
			while (position++ < b->size)
				rrb(b, op);
		}
		pa(a, b, op);
		target--;
	}
}

void	chunk_sort(t_stack *a, t_stack *b, t_op *op)
{
	int	chunk_size;

	if (!a || !b || !op || !a->top)
		return ;
	chunk_size = get_chunk_size(a->size);
	push_chunks(a, b, chunk_size, op);
	push_back_to_a(a, b, op);
}
