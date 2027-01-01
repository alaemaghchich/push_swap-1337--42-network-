/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   --bench.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:30:37 by amaghchi          #+#    #+#             */
/*   Updated: 2027/01/01 08:54:41 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	any_complexty(double disorder, t_ui size)
{
	if (disorder < 0.2 || (size == 4 || size == 5))
		ft_putstr_fd(2, "O(n²)\n");
	else if (disorder >= 0.2 && disorder < 0.5)
		ft_putstr_fd(2, "O(n√n)\n");
	else if (disorder >= 0.5)
		ft_putstr_fd(2, "O(n log n)\n");
}

static void	print_disorder(double disorder)
{
	size_t	dis;
	size_t	after_point;

	dis = (size_t)(disorder * 100);
	after_point = (size_t)(disorder * 10000) % 100;
	ft_putnbr(dis);
	ft_putstr_fd(2, ".");
	if (after_point < 10)
		ft_putnbr(0);
	ft_putnbr(after_point);
	ft_putstr_fd(2, "%\n");
}

static void	print_startigy(t_stack *stack, double disorder)
{
	ft_putstr_fd(2, "[bench] strategy: ");
	if (stack->sort_algo == 0)
	{
		ft_putstr_fd(2, "Adaptive / ");
		any_complexty(disorder, stack->size);
	}
	else if (stack->sort_algo == 1)
		ft_putstr_fd(2, "Simple / O(n²)\n");
	else if (stack->sort_algo == 2)
		ft_putstr_fd(2, "Medium / O(n√n)\n");
	else if (stack->sort_algo == 3)
		ft_putstr_fd(2, "Complex / O(n log n)\n");
}

static void	print_op(t_op *op)
{
	ft_putstr_fd(2, "\n[bench] sa:  ");
	ft_putnbr(op->sa);
	ft_putstr_fd(2, "  sb: ");
	ft_putnbr(op->sb);
	ft_putstr_fd(2, "  ss: ");
	ft_putnbr(op->ss);
	ft_putstr_fd(2, "  pa: ");
	ft_putnbr(op->pa);
	ft_putstr_fd(2, "  pb: ");
	ft_putnbr(op->pb);
	ft_putstr_fd(2, "\n[bench] ra: ");
	ft_putnbr(op->ra);
	ft_putstr_fd(2, "  rb: ");
	ft_putnbr(op->rb);
	ft_putstr_fd(2, "  rr: ");
	ft_putnbr(op->rr);
	ft_putstr_fd(2, "  rra: ");
	ft_putnbr(op->rra);
	ft_putstr_fd(2, "  rrb: ");
	ft_putnbr(op->rrb);
	ft_putstr_fd(2, "  rrr: ");
	ft_putnbr(op->rrr);
}

void	bench_flag(t_stack *a, t_op *op, double disorder)
{
	t_ui	total;

	total = op->pa + op->pb + op->ra + op->rb + op->rr + op->rra + op->rrb
		+ op->rrr + op->sa + op->sb + op->ss;
	ft_putstr_fd(2, "[bench] disorder: ");
	print_disorder(disorder);
	print_startigy(a, disorder);
	ft_putstr_fd(2, "[bench] total_ops: ");
	ft_putnbr(total);
	print_op(op);
	ft_putstr_fd(2, "\n");
}
