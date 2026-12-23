/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 19:05:16 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/23 10:43:07 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus.h"

static int	ft_free_bonus(char **split)
{
	int	i;

	i = 0;
	if (!split)
		return (0);
	while (split[i])
		free(split[i++]);
	free(split);
	return (0);
}

static int	free_all_bonus(char **split, t_stack *stack)
{
	t_node	*curr;

	while (stack->top)
	{
		curr = stack->top;
		stack->top = stack->top->next;
		free(curr);
	}
	stack->size = 0;
	stack->bottom = NULL;
	ft_free_bonus(split);
	return (0);
}

int	pars_bonus(int ac, char **av, t_stack *stack)
{
	int		i;
	int		j;
	int		nb;
	char	**split;
	t_node	*new;

	i = 0;
	while (++i < ac)
	{
		if (!av[i][0])
			return (0);
		split = ft_split(av[i], ' ');
		if (!split)
			return (free_all_bonus(split, stack));
		j = 0;
		while (split[j])
		{
			if (!my_atoi(split[j], &nb) || !check_duplecate(stack, nb))
				return (free_all_bonus(split, stack));
			new = new_node(nb);
			if (!new)
				return (free_all_bonus(split, stack));
			push_stack_bottom_init(stack, new);
			j++;
		}
		ft_free_bonus(split);
	}
	return (1);
}
