/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:45:04 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/04 17:25:42 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int argc, char **argv)
{
    t_stack stack_a;
    t_stack stack_b;
    t_node  *current;

    stack_init(&stack_a);
    stack_init(&stack_b);

    if (parse_input(argc, argv, &stack_a))
    {
        write(2, "Error\n", 6);
        return (1);
    }

    assign_indexes(&stack_a);

    current = stack_a.top;
    while (current)
    {
        printf("Value: %d, Index: %d\n",
            current->value, current->index);
        current = current->next;
    }

    stack_free(&stack_a);
    stack_free(&stack_b);
    return (0);
}
