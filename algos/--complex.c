/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   --complex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:25:33 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/18 05:56:06 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	get_max_bit(t_stack *stack)
{
	int	max;
	int	bits;

	max = stack->size - 1;
	bits = 0;
	while (max > 0)
	{
		max /= 2;
		bits++;
	}
	return (bits);
}
void	radix_sort(t_stack *a, t_stack *b, t_op *op)
{
	int	max_bits;
	int	i;
	int	size;
	int	bit;

	if (a->size <= 1)
		return ;
	max_bits = get_max_bit(a);
	bit = 0;
	while (bit < max_bits)
	{
		i = 0;
		size = a->size;
		while (i < size)
		{
			if ((a->top->index >> bit) & 1)
				ra(a, op);
			else
				pb(b, a, op);
			i++;
		}
		while (b->top)
			pa(a, b, op);
		bit++;
	}
}
