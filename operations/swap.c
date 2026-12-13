/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:25:46 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/13 12:06:04 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	stack_swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || stack->size < 2 || !stack->top)
		return ;
	first = stack->top;
	second = first->next;
	first->next = second->next;
	if (first->next)
		first->next->prev = first;
	else
		stack->bottom = first;
	first->prev = second;
	second->next = first;
	second->prev = NULL;
	stack->top = second;
}
void	sa(t_stack *stack)
{
	if (stack->size > 1)
	{
		stack_swap(stack);
		ft_printf("%s\n", "sa");
	}
}
void	sb(t_stack *stack)
{
	stack_swap(stack);
	ft_printf("%s\n", "sb");
}
void	ss(t_stack *a, t_stack *b)
{

	stack_swap(a);
	stack_swap(b);
	ft_printf("%s\n", "ss");
}
