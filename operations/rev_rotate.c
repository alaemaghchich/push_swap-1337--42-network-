/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:32:22 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/13 11:52:17 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	r_rotate_stack(t_stack *stack)
{
	t_node	*last;

	if (!stack || !stack->top || stack->size < 2)
		return ;
	last = stack->bottom;
	stack->bottom = last->prev;
	stack->bottom->next = NULL;
	last->prev = NULL;
	last->next = stack->top;
	stack->top->prev = last;
	stack->top = last;
}

void	rra(t_stack *stack)
{
	r_rotate_stack(stack);
	ft_printf("rra\n");
}
void	rrb(t_stack *stack)
{
	r_rotate_stack(stack);
	ft_printf("rrb\n");
}
void	rrr(t_stack *a, t_stack *b)
{
	r_rotate_stack(a);
	r_rotate_stack(b);
	ft_printf("rrr\n");
}
