/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 23:46:57 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/23 10:31:15 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus.h"

int main(int ac, char **av)
{
    t_stack a;
    t_stack b;
    t_op op;
    stack_init(&a);
    stack_init(&b);
    operations_init(&op);
    if (!pars_bonus(ac , av , &a))
    {
        ft_putstr_fd(2, "Error\n");
        exit(EXIT_FAILURE);
    }
    if (!mini_gnl_to_read_ops(&a, &b, &op))
    {
        ft_putstr_fd(2, "Error\n");
        free_stack(&a);
        free_stack(&b);
        exit(EXIT_FAILURE);
    }
    else
    {
        if (is_sorted(&a, &b))
            ft_putstr_fd(1, "OK\n");
        else
            ft_putstr_fd(1, "KO\n");
    }
    free_stack(&a);
    free_stack(&b);
    return (0);
}