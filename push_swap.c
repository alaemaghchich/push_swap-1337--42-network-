/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:11:27 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/13 11:14:07 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// void push_swap(int ac, char **av, t_stack *a, t_stack *b);
int	main(int ac, char **av)
{
	t_node *head = NULL;
	t_stack stack_a;
	t_stack stack_b;
	int algo;

	algo = 0;
	stack_init(&stack_a);
	stack_init(&stack_b);

	if (!pars_nbr(ac, av, &stack_a, &algo))
	{
		ft_printf("Error\n");
		exit(EXIT_FAILURE);
	}

	head = stack_a.top;
	while (head)
	{
		ft_printf("%d\n", head->value);
		head = head->next;
	}
	ft_printf("stack_a size : %d\n", stack_a.size);
	pb(&stack_b, &stack_a);
	pb(&stack_b, &stack_a);
	pb(&stack_b, &stack_a);
	pb(&stack_b, &stack_a);
	pb(&stack_b, &stack_a);
	ft_printf("\n==============================================\n");
	head = stack_a.top;
	while (head)
	{
		ft_printf("%d\n", head->value);
		head = head->next;
	}
	ft_printf("stack_a size : %d\n", stack_a.size);
	ft_printf("\n==============================================\n");
	t_node *heado = stack_b.top;
	while (heado)
	{
		ft_printf("%d\n", heado->value);
		heado = heado->next;
	}
	if (algo == 1)
		ft_printf("\n%s\n","simple");
	else if (algo == 2)
		ft_printf("\n%s\n","meduim");
	else if (algo == 3)
		ft_printf("\n%s\n","comlex");
	else if (algo == 0)
		ft_printf("\n%s\n","adaptive");
		

}
