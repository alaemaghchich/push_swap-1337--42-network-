/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:11:27 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/09 17:35:52 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


// void push_swap(int ac, char **av, t_stack *a, t_stack *b);
int	main(int ac, char **av)
{
	t_node *head = NULL;
	t_stack stack;
	

	stack_init(&stack);
	if (!pars_nbr(ac , av, &stack))
	{
		ft_printf("Error\n");
		exit(EXIT_FAILURE);
	}
	head = stack.top;
	while (head)
	{
		ft_printf("%d\n", head->value);
		head = head->next;
	}
	ft_printf("stack size : %d\n", stack.size);
}