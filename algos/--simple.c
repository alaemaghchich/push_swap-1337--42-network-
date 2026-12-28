/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   --simple.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 10:48:49 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/28 10:37:25 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	find_min_pos(t_stack *stack)
{
	t_node	*curr;
	t_node	*min;
	int		pos;
	int		min_pos;

	curr = stack->top;
	if (!curr)
		return (-1);
	min = curr;
	pos = 0;
	min_pos = pos;
	while (curr)
	{
		if (curr->value < min->value)
		{
			min = curr;
			min_pos = pos;
		}
		pos++;
		curr = curr->next;
	}
	return (min_pos);
}

static void	move_to_top(t_stack *stack, t_op *op)
{
	int	pos;

	pos = find_min_pos(stack);
	if (pos <= (stack->size / 2))
	{
		while (pos-- > 0)
			ra(stack, op, 1);
	}
	else
	{
		while (pos++ < stack->size)
			rra(stack, op, 1);
	}
}

void	selection_sort(t_stack *a, t_stack *b, t_op *op)
{
	while (a->size > 1)
	{
		move_to_top(a, op);
		pb(b, a, op, 1);
	}
	while (b->size > 0)
		pa(a, b, op, 1);
}
