/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_disorder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 11:18:15 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/06 12:09:58 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double count_disorder(t_stack *stack)
{
    t_node *curr;
    t_node *next;
    int mistake;
    int total_pairs;
    
    mistake = 0;
    total_pairs = 0;
    curr = stack->top;
    while(curr)
    {
        next = curr->next;
        while (next)
        {
            total_pairs++;
            if (curr->value > next->value)
                mistake++;
            next = next->next;
        }
        curr = curr->next;
    }
    return ((double)mistake / (double)total_pairs);
}
// int main(int ac, char **av)
// {
//     t_stack stack;
//     stack.size = 0;
//     stack.top = NULL;
//     t_node *head = NULL;
//     push_stack(ac, av, &stack);
    
//     for(head = stack.top; head; head = head->next)
//     {
//         ft_printf("%d\n", head->value);
//     }
//     printf("%.2f\n", count_disorder(&stack));
    
// }