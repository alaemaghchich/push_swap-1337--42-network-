/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:56:34 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/12 01:22:35 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || stack->size < 2)
		return (0);
	first = stack->top;
	last = stack->bottom;
	stack->top = first->next;
	stack->top->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	stack->bottom = first;
	return (1);
}

void	ra(t_stack *stack_a)
{
	if (rotate_stack(stack_a))
		write(1, "ra\n", 3);
}

void	rb(t_stack *stack_b)
{
	if (rotate_stack(stack_b))
		write(1, "rb\n", 3);
}

void	rr(t_stack *stack_a, t_stack *stack_b)
{
	int	rotated_a;
	int	rotated_b;

	rotated_a = rotate_stack(stack_a);
	rotated_b = rotate_stack(stack_b);
	if (rotated_a || rotated_b)
		write(1, "rr\n", 3);
}
