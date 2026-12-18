/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 21:18:10 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/15 16:08:22 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	assign_index(t_stack *stack)
{
	t_node *curr;
	t_node *cmp;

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
