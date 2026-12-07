/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 20:11:27 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/06 20:49:38 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_node *head = NULL;
	t_stack stack;
	
	if (!checkError(ac, av))
	{
		ft_printf("%s\n" , "Error");
		exit(EXIT_FAILURE);
	}
	stack.top = NULL;
	stack.size = 0;
	push_stack(ac, av, &stack);
	head = stack.top;
	selection_sort(&stack);
	while (head)
	{
		ft_printf("%d\n", head->value);
		head = head->next;
	}
	ft_printf("stack size : %d\n", stack.size);
}