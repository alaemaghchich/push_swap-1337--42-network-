/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:25:46 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/19 08:57:27 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	stack_swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || stack->size < 2 || !stack->top)
		return (0);
	first = stack->top;
	second = first->next;
	first->next = second->next;
	if (first->next)
		first->next->prev = first;
	else
		stack->bottom = first;
	first->prev = second;
	second->next = first;
	second->prev = NULL;
	stack->top = second;
	return (1);
}

void	sa(t_stack *stack, t_op *op)
{
	if (stack_swap(stack))
	{
		ft_putstr_fd(1, "sa\n");
		op->sa++;
	}
}

void	sb(t_stack *stack, t_op *op)
{
	if (stack_swap(stack))
	{
		ft_putstr_fd(1, "sb\n");
		op->sb++;
	}
}

void	ss(t_stack *a, t_stack *b, t_op *op)
{
	int	sa;
	int	sb;

	sa = stack_swap(a);
	sb = stack_swap(b);
	if (sa || sb)
	{
		ft_putstr_fd(1, "ss\n");
		op->ss++;
	}
}
