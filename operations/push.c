/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:08:17 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/28 10:36:11 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	pa_pb(t_stack *dst, t_stack *src)
{
	t_node	*tmpo;

	if (!dst || !src || !src->size)
		return (0);
	tmpo = pop_stack(src);
	if (!tmpo || !push_stack_top(dst, tmpo))
		return (0);
	return (1);
}

void	pa(t_stack *a, t_stack *b, t_op *op, int is_printable)
{
	if (pa_pb(a, b))
	{
		if (is_printable)
			ft_putstr_fd(1, "pa\n");
		op->pa++;
	}
}

void	pb(t_stack *b, t_stack *a, t_op *op, int is_printable)
{
	if (pa_pb(b, a))
	{
		if (is_printable)
			ft_putstr_fd(1, "pb\n");
		op->pb++;
	}
}
