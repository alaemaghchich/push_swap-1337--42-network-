/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:40:23 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/11 13:31:04 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	free_all(t_stack *stack, char **split, size_t i)
{
	freedom(split, i);
	free_stack(stack);
	return (0);
}

static int	iterrite_inside_arg(t_stack *stack, char **split, size_t *f)
{
	size_t	j;
	t_node	*new;
	int		nb;

	*f = 0;
	while (split[*f])
		(*f)++;
	j = *f;
	while (j > 0)
	{
		j--;
		if (!is_arg_valid(split[j]) || !myAtoi(split[j], &nb)
			|| !check_duplecate(stack, nb))
			return (free_all(stack, split, *f));
		new = new_node(nb);
		if (!new)
			return (free_all(stack, split, *f));
		push(stack, new);
	}
	return (1);
}

int	pars_nbr(int ac, char **av, t_stack *stack)
{
	char	**split;
	size_t	j;
	int		first;

	first = 1;
	if (is_force_set_in_last_arg(1, av))
		first = 2;
	while (ac >= first)
	{
		split = ft_split(av[ac], ' ');
		if (!split)
			return (free_stack(stack), 0);
		if (!split[0])
			return (free_all(stack, split, 0));
		if (!iterrite_inside_arg(stack, split, &j))
			return (0);
		freedom(split, j);
		ac--;
	}
	if (!stack->size)
		return (0);
	return (1);
}
