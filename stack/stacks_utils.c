/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 02:41:29 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/19 08:51:52 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	push_stack_top(t_stack *stack, t_node *new_node)
{
	if (!stack || !new_node)
		return (0);
	if (!stack->size)
	{
		stack->top = new_node;
		stack->bottom = new_node;
	}
	else
	{
		new_node->next = stack->top;
		stack->top->prev = new_node;
		stack->top = new_node;
		new_node->prev = NULL;
	}
	stack->size++;
	return (1);
}

t_node	*pop_stack(t_stack *stack)
{
	t_node	*rm;

	if (!stack || !stack->top)
		return (NULL);
	rm = stack->top;
	stack->top = rm->next;
	if (stack->top)
		stack->top->prev = NULL;
	else
		stack->bottom = NULL;
	rm->next = NULL;
	rm->prev = NULL;
	stack->size--;
	return (rm);
}
