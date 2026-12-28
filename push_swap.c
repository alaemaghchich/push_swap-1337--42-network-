/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:11:27 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/28 10:33:33 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	three_nbr(t_stack *a, t_op *op)
{
	if (a->top->index == 2 && a->bottom->index == 0)
	{
		sa(a, op, 1);
		rra(a, op, 1);
	}
	else if (a->top->index < a->top->next->index && a->bottom->index == 0)//2 3 1
		rra(a, op, 1);
	else if (!a->top->index && a->disorder)
	{
		rra(a, op, 1);
		sa(a, op, 1);
	}
	else if (a->bottom->index > a->top->index && a->top->next->index == 0)
		sa(a, op, 1);
	else
		ra(a, op, 1);
}
//3 1 2
//3 2 1
//1 3 2
//2 1 3

static void	push_swap(double disorder, t_stack *a, t_stack *b, t_op *op)
{
	assign_index(a);
	if (disorder != 0 && a->size == 3)
		three_nbr(a, op);
	else if (a->sort_algo == 1 || (disorder != 0 && a->size <= 5))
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
		sa(&stack_a, &op, 1);
	else if (stack_a.disorder)
		push_swap(stack_a.disorder, &stack_a, &stack_b, &op);
	if (stack_a.is_bench == 1)
		bench_flag(&stack_a, &op, stack_a.disorder);
	free_stack(&stack_a);
}
