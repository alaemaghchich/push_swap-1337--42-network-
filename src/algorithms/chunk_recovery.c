/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_recovery.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:44:37 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/11 22:44:37 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotation_steps(t_stack *b, int rank)
{
	t_node	*current;
	int		position;

	current = b->top;
	position = 0;
	while (current->index != rank)
	{
		current = current->next;
		position++;
	}
	if (position > b->size / 2)
		return (position - b->size);
	return (position);
}

static void	rotate_to_top(t_stack *b, int steps)
{
	while (steps > 0)
	{
		rb(b);
		steps--;
	}
	while (steps < 0)
	{
		rrb(b);
		steps++;
	}
}

static int	push_next_on_path(t_stack *a, t_stack *b, int rank, int steps)
{
	int	next_steps;

	if (steps >= -1 && steps <= 1)
		return (0);
	next_steps = rotation_steps(b, rank - 1);
	if ((steps > 0 && next_steps >= 0 && next_steps < steps - 1)
		|| (steps < 0 && next_steps <= 0 && next_steps > steps + 1))
	{
		rotate_to_top(b, next_steps);
		pa(a, b);
		return (1);
	}
	return (0);
}

void	push_back_to_a(t_stack *a, t_stack *b)
{
	int	rank;
	int	steps;
	int	pushed_next;

	while (b->size > 0)
	{
		rank = b->size - 1;
		steps = rotation_steps(b, rank);
		pushed_next = push_next_on_path(a, b, rank, steps);
		if (pushed_next)
			steps = rotation_steps(b, rank);
		rotate_to_top(b, steps);
		pa(a, b);
		if (pushed_next)
			sa(a);
	}
}
