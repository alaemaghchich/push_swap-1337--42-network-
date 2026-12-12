/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:41:10 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/12 01:21:56 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	push_stack(t_stack *src, t_stack *dst)
{
	t_node	*node_to_push;

	if (!src || !dst || stack_is_empty(src))
		return (0);
	node_to_push = src->top;
	src->top = node_to_push->next;
	if (src->top)
		src->top->prev = NULL;
	else
		src->bottom = NULL;
	src->size--;
	node_to_push->next = NULL;
	stack_add_front(dst, node_to_push);
	return (1);
}

void	pa(t_stack *stack_a, t_stack *stack_b)
{
	if (push_stack(stack_b, stack_a))
		write(1, "pa\n", 3);
}

void	pb(t_stack *stack_a, t_stack *stack_b)
{
	if (push_stack(stack_a, stack_b))
		write(1, "pb\n", 3);
}
