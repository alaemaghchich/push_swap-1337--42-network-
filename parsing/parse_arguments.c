/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:40:23 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/13 11:11:51 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	free_all(t_stack *stack, char **split, size_t i)
{
	freedom(split, i);
	free_stack(stack);
	return (0);
}

static int	iterrite_inside_arg(t_stack *stack, char **split, size_t *f,
		int *is_flag, int *algo)
{
	size_t	j;
	t_node	*new;
	int		nb;
	
	j = 0;
	while (split[j])
	{
		if (is_force(j, split, algo))
		{
			if (++(*is_flag) > 1)
				return (free_all(stack, split, j));
			j++;
			continue ;
		}
		if (!myAtoi(split[j], &nb) || !check_duplecate(stack, nb))
			return (free_all(stack, split, *f));
		new = new_node(nb);
		if (!new)
			return (free_all(stack, split, *f));
		push_stack_bottom_init(stack, new);
		j++;
	}
	*f = j;
	return (1);
}

int	pars_nbr(int ac, char **av, t_stack *stack, int *algo)
{
	char	**split;
	size_t	j;
	int		i;
	int		is_flag;

	i = 0;
	is_flag = 0;
	while (++i < ac)
	{
		split = ft_split(av[i], ' ');
		if (!split)
			return (free_stack(stack), 0);
		if (!iterrite_inside_arg(stack, split, &j, &is_flag, algo))
			return (0);
		freedom(split, j);
	}
	if (!stack->size)
		return (0);
	return (1);
}
