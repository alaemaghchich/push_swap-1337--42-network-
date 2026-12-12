/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:19:03 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/12 01:22:19 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || stack->size < 2)
		return (0);
	first = stack->top;
	last = stack->bottom;
	stack->bottom = last->prev;
	stack->bottom->next = NULL;
	last->prev = NULL;
	last->next = first;
	first->prev = last;
	stack->top = last;
	return (1);
}

void	rra(t_stack *stack_a)
{
	if (reverse_rotate_stack(stack_a))
		write(1, "rra\n", 4);
}

void	rrb(t_stack *stack_b)
{
	if (reverse_rotate_stack(stack_b))
		write(1, "rrb\n", 4);
}

void	rrr(t_stack *stack_a, t_stack *stack_b)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = reverse_rotate_stack(stack_a);
	rotated_b = reverse_rotate_stack(stack_b);
	if (rotated_a || rotated_b)
		write(1, "rrr\n", 4);
}
