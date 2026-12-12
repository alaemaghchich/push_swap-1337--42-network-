/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:41:32 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/04 18:05:14 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bubble_sort(t_stack *stack_a, t_stack *stack_b)
{
	int	i;
	int	size;

	while (stack_a->size > 2 && !stack_is_sorted(stack_a))
	{
		size = stack_a->size;
		i = 0;
		while (i < size - 1)
		{
			if (stack_a->top->index < stack_a->top->next->index)
				sa(stack_a);
			ra(stack_a);
			i++;
		}
		pb(stack_a, stack_b);
	}
	if (stack_a->size == 2 && stack_a->top->index > stack_a->bottom->index)
		sa(stack_a);
	while (stack_b->size > 0)
		pa(stack_a, stack_b);
}
