/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 02:41:29 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/09 16:34:55 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push(t_stack *stack, t_node *new_node)
{
	if (!stack || !new_node)
		return ;
	new_node->next = stack->top;
	stack->top = new_node;
	stack->size++;
}
t_node	*pop_stack(t_stack *stack)
{
	t_node	*rm;

	if (!stack || !stack->top)
		return (NULL);
	rm = stack->top;
	stack->top = rm->next;
	rm->next = NULL;
	stack->size--;
	return (rm);
}


