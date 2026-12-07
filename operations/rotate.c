/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:29:21 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/07 12:39:51 by amaghchi         ###   ########.fr       */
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
	last = first;
	while (last->next)
		last = last->next;
	stack->top = first->next;
	first->next = NULL;
	last->next = first;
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