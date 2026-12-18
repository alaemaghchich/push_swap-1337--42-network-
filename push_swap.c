/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:11:27 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/18 05:36:34 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_swap(double disorder, t_stack *a, t_stack *b, t_op *op)
{
	assign_index(a);
	if (a->sort_algo == 0)
		auto_algo(disorder, a, b, op);
	else if (a->sort_algo == 1)
		SIMPLE(a, b, op);
	else if (a->sort_algo == 2)
		MEDIUM(a, b, op);
	else if (a->sort_algo == 3)
		COMPLEX(a, b, op);
}
int	main(int ac, char **av)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_op	op;
	double	disorder;

	stack_init(&stack_a);
	stack_init(&stack_b);
	operations_init(&op);
	if (!pars_nbr(ac, av, &stack_a))
	{
		ft_putstr_fd(2, "Error\n");
		exit(EXIT_FAILURE);
	}
	disorder = count_disorder(&stack_a);
	if (disorder)
		push_swap(disorder, &stack_a, &stack_b, &op);
	if (stack_a.is_bench == 1)
		bench_flag(&stack_a, &op, disorder);
	free_stack(&stack_a);
	return (0);
}
