/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:40:23 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/21 19:58:15 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_free(char **split)
{
	size_t	i;

	i = 0;
	while (split[i])
		free(split[i++]);
	free(split);
}

static int	free_all(t_stack *stack, char **split)
{
	ft_free(split);
	free_stack(stack);
	return (0);
}

static int	what_happend_if_is_any_flag(t_stack *stack, char *arg, int *is_flag,
		size_t *j)
{
	if (CMP(arg, "--bench") == 1)
	{
		stack->is_bench = 1;
		(*j)++;
		return (1);
	}
	if (is_force(arg, stack))
	{
		if (++(*is_flag) > 1)
			return (-1);
		(*j)++;
		return (1);
	}
	return (0);
}

static int	iterrite_inside_arg(t_stack *stack, char **split, size_t *f,
		int *is_flag)
{
	size_t	j;
	t_node	*new;
	int		nb;
	int		what;

	j = 0;
	while (split[j])
	{
		what = what_happend_if_is_any_flag(stack, split[j], is_flag, &j);
		if (what == -1)
			return (free_all(stack, split));
		if (what == 1)
			continue ;
		if (!my_atoi(split[j], &nb) || !check_duplicate(stack, nb))
			return (free_all(stack, split));
		new = new_node(nb);
		if (!new)
			return (free_all(stack, split));
		push_stack_bottom_init(stack, new);
		j++;
	}
	*f = j;
	return (1);
}

int	pars_nbr(int ac, char **av, t_stack *stack)
{
	char	**split;
	size_t	j;
	int		i;
	int		is_flag;

	i = 0;
	is_flag = 0;
	while (++i < ac)
	{
		if (!av[i][0])
			return (0);
		split = ft_split(av[i], ' ');
		if (!split)
		{
			free_stack(stack);
			return (0);
		}
		if (!iterrite_inside_arg(stack, split, &j, &is_flag))
			return (0);
		ft_free(split);
	}
	return (1);
}
