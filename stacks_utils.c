/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 02:41:29 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/05 10:44:19 by amaghchi         ###   ########.fr       */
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
void	push_stack(t_stack *stack, t_node *new_node)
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
int	main(int ac, char **av)
{
	t_node *head = NULL;
	t_stack *stack;
	t_node *new;
	int i = ac - 1;
	stack->top = NULL;
	stack->size = 0;

	while (i > 0)
	{
		new = new_node(atoi(av[i]));
		push_stack(stack, new);
		i--;
	}
	head = stack->top;
	while (head)
	{
		ft_printf("%d\n", head->value);
		head = head->next;
	}
	ft_printf("stack size : %d\n", stack->size);
}
