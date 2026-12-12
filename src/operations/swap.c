/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:02:17 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/12 01:22:48 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || stack->size < 2)
		return (0);
	first = stack->top;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	else
		stack->bottom = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	stack->top = second;
	return (1);
}

void	sa(t_stack *stack_a)
{
	if (swap_stack(stack_a))
		write(1, "sa\n", 3);
}

void	sb(t_stack *stack_b)
{
	if (swap_stack(stack_b))
		write(1, "sb\n", 3);
}

void	ss(t_stack *stack_a, t_stack *stack_b)
{
	int	swapped_a;
	int	swapped_b;

	swapped_a = swap_stack(stack_a);
	swapped_b = swap_stack(stack_b);
	if (swapped_a || swapped_b)
		write(1, "ss\n", 3);
}
