/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:54:26 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/10 15:49:12 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_chunk_size(int size)
{
	int	root;

	root = 1;
	while (root + 1 <= size / (root + 1))
		root++;
	return (root * 8 / 3);
}

static void	push_chunk(t_stack *a, t_stack *b, int lower, int upper)
{
	int	remaining;
	int	midpoint;

	remaining = upper - lower;
	midpoint = lower + remaining / 2;
	while (remaining > 0)
	{
		if (a->top->index >= upper)
			ra(a);
		else
		{
			pb(a, b);
			remaining--;
			if (b->size > 1 && b->top->index < midpoint)
			{
				if (remaining > 0 && a->top->index >= upper)
					rr(a, b);
				else
					rb(b);
			}
		}
	}
}

void	chunk_sort(t_stack *a, t_stack *b)
{
	int	chunk_size;
	int	lower;
	int	width;
	int	size;

	size = a->size;
	chunk_size = get_chunk_size(size);
	lower = 0;
	while (lower < size)
	{
		width = size - lower;
		if (width > chunk_size)
			width = chunk_size;
		push_chunk(a, b, lower, lower + width);
		lower += width;
	}
	push_back_to_a(a, b);
}
