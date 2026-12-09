/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:40:23 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/09 16:59:55 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	pars_nbr(int ac, char **av, t_stack *stack)
{
	int nb;
	char **split;
	int i;
	int j;
	t_node *new;
	if (is_force_set_in_last_arg(ac - 1, av))
		ac--;
	i = 1;
	while (i < ac)
	{
		split = ft_split(av[i], ' ');
		if (!split)
		{
			free_stack(stack);
			return (0);
		}
		j = 0;
		while (split[j])
		{
			if (!is_arg_valid(split[j]) || !myAtoi(split[j], &nb))
			{
				free_stack(stack);
				freedom(split, j);
				return (0);
			}
			if (!check_duplecate(stack, nb))
			{
				free_stack(stack);
				freedom(split, j);
				return (0);
			}
			new = new_node(nb);
			if (!new)
			{
				free_stack(stack);
				freedom(split, j);
				return (0);
			}
			push(stack, new);
			j++;
		}
		freedom(split, j);
		i++;
	}
	if (!stack->size)
		return (0);
	return (1);
}