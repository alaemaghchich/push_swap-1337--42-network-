/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplacate.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:37:32 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/09 16:10:56 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	check_duplecate(t_stack *stack, int nb)
{
	t_node *curr;

	curr = stack->top;;
	while(curr)
	{
		if (curr->value == nb)
			return (0);
		curr = curr->next;
	}
	return (1);
}