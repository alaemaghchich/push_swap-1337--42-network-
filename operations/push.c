/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:08:17 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/12 17:05:43 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"


static void	pa_pb(t_stack *dst, t_stack *src)
{
	t_node	*tmpo;

	tmpo = pop_stack(src);
	if (!tmpo)
		return ;
	push_stack_top(dst, tmpo);
}
void pa(t_stack *a, t_stack *b)
{
    pa_pb(a, b);
    ft_printf("%s\n", "pa");
}
void pb(t_stack *b, t_stack *a)
{
    pa_pb(b, a);
    ft_printf("%s\n", "pb");
}
