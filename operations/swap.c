/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:25:46 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/07 12:39:55 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	stack_swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !stack->size || !stack->top)
		return ;
	first = stack->top;
	second = first->next;
	first->next = second->next;
	second->next = first;
	stack->top = second;
}
void	sa(t_stack *stack)
{
	stack_swap(stack);
	ft_printf("%s\n", "sa");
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