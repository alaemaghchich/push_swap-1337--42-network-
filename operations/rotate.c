/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:29:21 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/28 10:35:55 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	rotate_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || !stack->top || stack->size < 2)
		return (0);
	first = stack->top;
	last = stack->bottom;
	stack->top = first->next;
	stack->top->prev = NULL;
	first->next = NULL;
	first->prev = last;
	last->next = first;
	stack->bottom = first;
	return (1);
}

void	ra(t_stack *stack, t_op *op, int is_printable)
{
	if (rotate_stack(stack))
	{
		if (is_printable)
			ft_putstr_fd(1, "ra\n");
		op->ra++;
	}
}

void	rb(t_stack *stack, t_op *op, int is_printable)
{
	if (rotate_stack(stack))
	{
		if (is_printable)
			ft_putstr_fd(1, "rb\n");
		op->rb++;
	}
}

void	rr(t_stack *a, t_stack *b, t_op *op, int is_printable)
{
	int	ra;
	int	rb;

	ra = rotate_stack(a);
	rb = rotate_stack(b);
	if ((ra || rb))
	{
		if (is_printable)
			ft_putstr_fd(1, "rr\n");
		op->rr++;
	}
}
