/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_algo.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 20:26:07 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/18 05:54:25 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_force(char *split, t_stack *stack)
{
	if (CMP(split, "--simple") == 1)
	{
		stack->sort_algo = 1;
		return (1);
	}
	else if (CMP(split, "--medium") == 1)
	{
		stack->sort_algo = 2;
		return (1);
	}
	else if (CMP(split, "--complex") == 1)
	{
		stack->sort_algo = 3;
		return (1);
	}
	else if (CMP(split, "--adaptive") == 1)
	{
		stack->sort_algo = 0;
		return (1);
	}
	return (0);
}
