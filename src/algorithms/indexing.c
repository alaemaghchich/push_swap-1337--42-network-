/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 15:44:59 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/12 01:46:48 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t index_pairs(t_node *current)
{
	t_node *other;
	size_t inversions;

	inversions = 0;
	other = current->next;
	while (other)
	{
		if (current->value > other->value)
		{
			current->index++;
			inversions++;
		}
		else
			other->index++;
		other = other->next;
	}
	return (inversions);
}

double index_and_measure_disorder(t_stack *stack)
{
	t_node *current;
	size_t inversions;
	size_t pairs;

	current = stack->top;
	while (current)
	{
		current->index = 0;
		current = current->next;
	}
	if (stack->size < 2)
		return (0.0);
	inversions = 0;
	current = stack->top;
	while (current)
	{
		inversions += index_pairs(current);
		current = current->next;
	}
	pairs = (size_t)stack->size * (stack->size - 1) / 2;
	return ((double)inversions / pairs);
}
