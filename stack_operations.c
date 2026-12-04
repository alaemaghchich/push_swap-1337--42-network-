/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 02:58:12 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/04 03:19:29 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa_pb(t_stack *dst, t_stack *src)
{
	t_node	*tmpo;

	tmpo = pop_stack(src);
	push_stack(dst, tmpo);
}
void	stack_swap(t_stack *stack)
{
	int tmpo;
    
	if (!stack || stack->size < 2)
		return ;
    tmpo = stack->top->value;
    stack->top->value = stack->top->next->value;
    stack->top->next->value = tmpo; 
}