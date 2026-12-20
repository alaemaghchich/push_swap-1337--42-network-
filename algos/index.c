/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:18:10 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/20 06:23:36 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	assign_index(t_stack *stack)
{
	t_node	*curr;
	t_node	*cmp;

	curr = stack->top;
	while (curr)
	{
		cmp = stack->top;
		while (cmp)
		{
			if (curr->value > cmp->value)
				curr->index++;
			cmp = cmp->next;
		}
		curr = curr->next;
	}
}
