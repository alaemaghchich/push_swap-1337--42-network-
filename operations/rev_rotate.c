/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:32:22 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/07 13:19:08 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	r_rotate_stack(t_stack *stack)
{
	t_node	*first;
	t_node	*last;
	t_node	*beflast;

	if (!stack || !stack->top || stack->size < 2)
		return ;
	first = stack->top;
	beflast = first;
	while (beflast->next->next)
		beflast = beflast->next;
	last = beflast->next;
	last->next = first;
	stack->top = last;
	beflast->next = NULL;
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
