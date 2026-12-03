/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:35:03 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/03 10:49:05 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_node
{
    int             value;
    int             index;
    struct s_node   *next;
    struct s_node   *prev;
}   t_node;

typedef struct s_stack
{
    t_node  *top;
    t_node  *bottom;
    int     size;
}   t_stack;

void    stack_init(t_stack *stack);
t_node  *stack_new_node(int value);
void    stack_add_front(t_stack *stack, t_node *new_node);
void    stack_add_back(t_stack *stack, t_node *new_node);
int     stack_is_empty(t_stack *stack);
void    stack_free(t_stack *stack);

#endif