/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:29:21 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/13 11:51:05 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rotate_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*last;

	if (!stack || !stack->top || stack->size < 2)
		return ;
	first = stack->top;
	last = stack->bottom;
	stack->top = first->next;
	stack->top->prev = NULL;
	first->next = NULL;
	first->prev = last;
	last->next = first;
	stack->bottom = first;
}
void ra(t_stack *stack)
{
    rotate_stack(stack);
    ft_printf("%s\n", "ra");
}
void rb(t_stack *stack)
{
    rotate_stack(stack);
    ft_printf("%s\n", "rb");
}
void rr(t_stack *a , t_stack *b)
{
    rotate_stack(a);
    rotate_stack(b);
    ft_printf("%s\n", "rr");
}
