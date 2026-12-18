/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   --medium.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:26:43 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/17 04:37:01 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	get_block_size(t_stack *stack)
{
	int	size;

	size = 1;
	while (size * size < stack->size)
		size++;
	return (size);
}

static void	push_block(t_stack *a, t_stack *b, t_op *op, t_block *block)
{
	int	i;
	int	size;

	i = 0;
	size = a->size;
	while (i < size && a->top)
	{
		if (a->top->index >= block->start && a->top->index < block->end)
			pb(b, a, op);
		else
			ra(a, op);
		i++;
	}
}

static int	get_max_pos(t_stack *b)
{
	t_node	*curr;
	int		max;
	int		pos;
	int		max_pos;

	if (!b || !b->top)
		return (-1);
	curr = b->top;
	max = curr->index;
	pos = 0;
	max_pos = 0;
	while (curr)
	{
		if (curr->index > max)
		{
			max = curr->index;
			max_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (max_pos);
}

static void	bring_max_to_top(t_stack *b, t_op *op)
{
	int	pos;

	pos = get_max_pos(b);
	if (pos < 0)
		return ;
	if (pos <= b->size / 2)
	{
		while (pos > 0)
		{
			rb(b, op);
			pos--;
		}
	}
	else
	{
		while (pos < b->size)
		{
			rrb(b, op);
			pos++;
		}
	}
}

void	block_sort(t_stack *a, t_stack *b, t_op *op)
{
	int		chunk;
	int		total;
	int		block_size;
	t_block	block;

	if (!a || !b || !op || !a->top)
		return ;
	chunk = 0;
	total = a->size;
	block_size = get_block_size(a);
	while (chunk * block_size < total)
	{
		block.start = chunk * block_size;
		block.end = (chunk + 1) * block_size;
		if (block.end > total)
			block.end = total;
		push_block(a, b, op, &block);
		chunk++;
	}
	while (b->size > 0 && b->top)
	{
		bring_max_to_top(b, op);
		pa(a, b, op);
	}
}
