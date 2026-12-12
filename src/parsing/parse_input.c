/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:24:12 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/04 15:54:15 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_input_space(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

static int	parse_value(const char **argument, t_stack *stack)
{
	int		value;
	t_node	*new_node;

	if (parse_number(argument, &value)
		|| (**argument && !is_input_space(**argument))
		|| check_duplicate(value, stack))
		return (1);
	new_node = stack_new_node(value);
	if (!new_node)
		return (1);
	stack_add_back(stack, new_node);
	return (0);
}

static int	parse_argument(const char *argument, t_stack *stack,
		t_strategy *strategy)
{
	while (is_input_space(*argument))
		argument++;
	if (!*argument)
		return (1);
	while (*argument)
	{
		if (argument[0] == '-' && argument[1] == '-')
		{
			if (parse_strategy(&argument, strategy))
				return (1);
		}
		else if (parse_value(&argument, stack))
			return (1);
		while (is_input_space(*argument))
			argument++;
	}
	return (0);
}

int	parse_input(int count, char **arguments, t_stack *stack,
		t_strategy *strategy)
{
	while (count > 0)
	{
		if (parse_argument(*arguments, stack, strategy))
		{
			stack_free(stack);
			return (1);
		}
		arguments++;
		count--;
	}
	if (stack->size == 0)
		return (1);
	if (*strategy == STRATEGY_UNSET)
		*strategy = STRATEGY_ADAPTIVE;
	return (0);
}
