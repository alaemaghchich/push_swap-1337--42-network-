/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:32:22 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/19 08:55:05 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	r_rotate_stack(t_stack *stack)
{
	t_node	*last;

	if (!stack || !stack->top || stack->size < 2)
		return (0);
	last = stack->bottom;
	stack->bottom = last->prev;
	stack->bottom->next = NULL;
	last->prev = NULL;
	last->next = stack->top;
	stack->top->prev = last;
	stack->top = last;
	return (1);
}

void	rra(t_stack *stack, t_op *op)
{
	if (r_rotate_stack(stack))
	{
		ft_putstr_fd(1, "rra\n");
		op->rra++;
	}
}

void	rrb(t_stack *stack, t_op *op)
{
	if (r_rotate_stack(stack))
	{
		ft_putstr_fd(1, "rrb\n");
		op->rrb++;
	}
}

void	rrr(t_stack *a, t_stack *b, t_op *op)
{
	int	rra;
	int	rrb;

	rra = r_rotate_stack(a);
	rrb = r_rotate_stack(b);
	if (rra || rrb)
	{
		ft_putstr_fd(1, "rrr\n");
		op->rrr++;
	}
}
