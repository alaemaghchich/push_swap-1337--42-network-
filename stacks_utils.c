/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 02:41:29 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/07 13:39:26 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->value = value;
	new->next = NULL;
	return (new);
}
void	push(t_stack *stack, t_node *new_node)
{
	if (!stack || !new_node)
		return ;
	new_node->next = stack->top;
	stack->top = new_node;
	stack->size++;
}
t_node	*pop_stack(t_stack *stack)
{
	t_node	*rm;

	if (!stack || !stack->top)
		return (NULL);
	rm = stack->top;
	stack->top = rm->next;
	rm->next = NULL;
	stack->size--;
	return (rm);
}
void	free_stack(t_stack *stack)
{
	t_node	*tmpo;

	if (!stack)
		return ;
	while (stack->size)
	{
		tmpo = stack->top;
		stack->top = stack->top->next;
		free(tmpo);
		stack->size--;
	}
}
void	push_stack(int ac, char **av, t_stack *stack)
{
	int		i;
	int		value;
	t_node	*node;

	if (ac < 2)
		return ;
	i = ac - 1;
	while (i > 0)
	{
		if (is_force_set_in_last_arg(i, av))
		{
			i--;
			continue ;
		}
		if (!myAtoi(av[i], &value))
			return ;
		node = new_node(value);
		if (!node)
			return ;
		push(stack, node);
		i--;
	}
}
