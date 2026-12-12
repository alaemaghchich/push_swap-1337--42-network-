/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_strategy.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 23:24:23 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/11 23:24:23 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	match_option(const char **argument, const char *option)
{
	const char	*token;

	token = *argument;
	while (*option && *token == *option)
	{
		token++;
		option++;
	}
	if (*option || (*token && !is_input_space(*token)))
		return (0);
	*argument = token;
	return (1);
}

int	parse_strategy(const char **argument, t_strategy *strategy)
{
	if (*strategy != STRATEGY_UNSET)
		return (1);
	if (match_option(argument, "--simple"))
		*strategy = STRATEGY_SIMPLE;
	else if (match_option(argument, "--medium"))
		*strategy = STRATEGY_MEDIUM;
	else if (match_option(argument, "--complex"))
		*strategy = STRATEGY_COMPLEX;
	else if (match_option(argument, "--adaptive"))
		*strategy = STRATEGY_ADAPTIVE;
	else
		return (1);
	return (0);
}
