/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   --simple.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 10:48:49 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/18 04:16:04 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static t_node	*find_min(t_stack *stack)
{
	t_node	*curr;
	t_node	*min;

	curr = stack->top;
	if (!curr)
		return (NULL);
	min = curr;
	while (curr)
	{
		if (curr->value < min->value)
			min = curr;
		curr = curr->next;
	}
	return (min);
}

static int	get_pos(t_stack *stack, t_node *min)
{
	int		pos;
	t_node	*curr;

	pos = 0;
	curr = stack->top;
	while (curr && curr != min)
	{
		pos++;
		curr = curr->next;
	}
	return (pos);
}
static void	move_to_top(t_stack *stack, t_node *min, t_op *op)
{
	int	pos;

	pos = get_pos(stack, min);
	if (pos <= (stack->size / 2))
	{
		while (stack->top != min)
			ra(stack, op);
	}
	else
	{
		while (stack->top != min)
			rra(stack, op);
	}
}

void	selection_sort(t_stack *a, t_stack *b, t_op *op)
{
	t_node *min;

	if (a->size == 2)
		sa(a, op);
	else
	{
		while (a->size > 1)
		{
			min = find_min(a);
			move_to_top(a, min, op);
			pb(b, a, op);
		}
	}
	while (b->size > 0)
		pa(a, b, op);
}
