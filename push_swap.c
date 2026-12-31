/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:11:27 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/31 12:31:50 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	three_nbr(t_stack *a, t_op *op)
{
	if (a->top->index == 2 && a->bottom->index == 0)
	{
		sa(a, op);
		rra(a, op);
	}
	else if (a->top->index < a->top->next->index && a->bottom->index == 0)
		rra(a, op);
	else if (!a->top->index && a->disorder)
	{
		rra(a, op);
		sa(a, op);
	}
	else if (a->bottom->index > a->top->index && a->top->next->index == 0)
		sa(a, op);
	else
		ra(a, op);
}

static void	push_swap(double disorder, t_stack *a, t_stack *b, t_op *op)
{
	assign_index(a);
	if (disorder != 0 && a->size == 3 && a->sort_algo == 0)
		three_nbr(a, op);
	else if (a->sort_algo == 1 ||  (a->size <= 5 && a->sort_algo == 0))
		SIMPLE(a, b, op);
	else if (a->sort_algo == 2)
		MEDIUM(a, b, op);
	else if (a->sort_algo == 3)
		COMPLEX(a, b, op);
	else if (a->sort_algo == 0)
		auto_algo(disorder, a, b, op);
}

int	main(int ac, char **av)
{
	t_stack	stack_a;
	t_stack	stack_b;
	t_op	op;

	stack_init(&stack_a);
	stack_init(&stack_b);
	operations_init(&op);
	if (!pars_nbr(ac, av, &stack_a))
	{
		ft_putstr_fd(2, "Error\n");
		exit(EXIT_FAILURE);
	}
	stack_a.disorder = count_disorder(&stack_a);
	if (stack_a.disorder && stack_a.size == 2)
		sa(&stack_a, &op);
	else if (stack_a.disorder)
		push_swap(stack_a.disorder, &stack_a, &stack_b, &op);
	if (stack_a.is_bench == 1)
		bench_flag(&stack_a, &op, stack_a.disorder);
	free_stack(&stack_a);
}
