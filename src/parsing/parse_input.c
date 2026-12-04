/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:24:12 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/04 15:54:15 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int parse_input(int argc, char **argv, t_stack *stack_a)
{
    int i;
    int temp_res;
    int value;
    t_node *new_node;

    i = 0;
    stack_init(stack_a);
    while (++i < argc)
    {
        temp_res = parse_number(argv[i], &value);
        if (temp_res || check_duplicate(value, stack_a))
        {
            stack_free(stack_a);
            return (1);
        }
        new_node = stack_new_node(value);
        if (!new_node)
        {
            stack_free(stack_a);
            return (1);
        }
        stack_add_back(stack_a, new_node);
    }
    return 0;
}
