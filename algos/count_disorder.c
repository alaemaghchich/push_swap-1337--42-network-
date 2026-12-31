/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_disorder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 11:18:15 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/30 15:30:27 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	count_disorder(t_stack *stack)
{
	t_node	*curr;
	t_node	*next;
	int		mistake;
	int		total_pairs;

	if (stack->size < 2)
		return (0.0);
	mistake = 0;
	total_pairs = 0;
	curr = stack->top;
	while (curr)
	{
		next = curr->next;
		while (next)
		{
			total_pairs++;
			if (curr->value > next->value)
				mistake++;
			next = next->next;
		}
		curr = curr->next;
	}
	return ((double)mistake / (double)total_pairs);
}
