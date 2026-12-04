/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 02:58:12 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/04 06:58:52 by amaghchi         ###   ########.fr       */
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
	int	tmpo;

	if (!stack || stack->size < 2)
		return ;
	tmpo = stack->top->value;
	stack->top->value = stack->top->next->value;
	stack->top->next->value = tmpo;
}
void	rotate_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || !stack->top || stack->size < 2)
		return ;
	first = stack->top;
	last = first;
	while (last->next)
		last = last->next;
	stack->top = first->next;
	first->next = NULL;
	last->next = first;
}
void	r_rotate_stack(t_stack *stack)
{
	t_node *first;
	t_node *last;
	t_node *beflast;
	if (!stack || !stack->top || stack->size < 2)
		return ;
	first = stack->top;
	beflast = first;
	while(beflast->next->next)
		beflast = beflast->next;
	last = beflast->next;
	last->next = first;
	stack->top = last;
	beflast->next = NULL;
}
