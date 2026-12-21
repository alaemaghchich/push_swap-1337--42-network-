/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplicate.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:37:32 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/21 19:58:33 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	check_duplicate(t_stack *stack, int nb)
{
	t_node	*curr;

	curr = stack->top;
	while (curr)
	{
		if (curr->value == nb)
			return (0);
		curr = curr->next;
	}
	return (1);
}
