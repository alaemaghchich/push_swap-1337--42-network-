/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:45:04 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/12 17:15:33 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	print_error(void)
{
	write(STDERR_FILENO, "Error\n", 6);
	return (1);
}

// static void	sort_small(t_stack *a)
// {
// 	if (a->size == 3 && a->top->index == 2)
// 		ra(a);
// 	else if (a->size == 3 && a->top->next->index == 2)
// 		rra(a);
// 	if (a->top->index > a->top->next->index)
// 		sa(a);
// }

static void	sort_stack(t_stack *a, t_stack *b, t_strategy strategy)
{
	double	disorder;

	disorder = index_and_measure_disorder(a);
	if (disorder == 0.0)
		return ;
	if (strategy == STRATEGY_COMPLEX || (strategy == STRATEGY_ADAPTIVE && disorder > 0.5))
		radix_sort(a, b);
	else if (strategy == STRATEGY_MEDIUM || (strategy == STRATEGY_ADAPTIVE && disorder > 0.2))
		chunk_sort(a, b);
	else if (strategy == STRATEGY_SIMPLE || (strategy == STRATEGY_ADAPTIVE && disorder > 0.0))
		bubble_sort(a, b);
	// else
	// 	sort_small(a);
		
}

#include <stdio.h>
void print_stack(t_stack *stack)
{
	t_node	*current;

	current = stack->top;
	while (current)
	{
		printf("Value: %d, Index: %d\n", current->value, current->index);
		current = current->next;
	}
}

int	main(int argc, char **argv)
{
	t_stack		stack_a;
	t_stack		stack_b;
	t_strategy	strategy;

	if (argc < 2)
		return (0);
	strategy = STRATEGY_UNSET;
	stack_init(&stack_a);
	if (parse_input(argc - 1, argv + 1, &stack_a, &strategy))
		return (print_error());
	// print_stack(&stack_a);
	
	stack_init(&stack_b);
	sort_stack(&stack_a, &stack_b, strategy);
	// print_stack(&stack_a);
	
	stack_free(&stack_a);
	stack_free(&stack_b);
	return (0);
}
