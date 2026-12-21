/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:04:19 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/19 08:51:15 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_stack(t_stack *stack)
{
	t_node	*tmpo;

	if (!stack)
		return ;
	while (stack->top)
	{
		tmpo = stack->top;
		stack->top = stack->top->next;
		free(tmpo);
	}
	stack->size = 0;
	stack->bottom = NULL;
}
