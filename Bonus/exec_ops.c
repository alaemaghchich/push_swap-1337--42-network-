/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 23:51:16 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/23 11:08:19 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus.h"

int exec_ops(char *s, t_stack *a, t_stack *b, t_op *op)
{
    if (CMP(s, "pa"))
        pa(a, b, op, 0);
    else if(CMP(s, "pb"))
        pb(b, a, op, 0);
    else if (CMP(s, "sa"))
        sa(a, op, 0);
    else if (CMP(s, "sb"))
        sb(b, op, 0);
    else if (CMP(s, "ss"))
        ss(a, b, op, 0);
    else if (CMP(s, "ra"))
        ra(a, op, 0);
    else if (CMP(s, "rb"))
        rb(b, op, 0);
    else if (CMP(s, "rr"))
        rr(a, b, op, 0);
    else if (CMP(s, "rra"))
        rra(a, op, 0);
    else if(CMP(s, "rrb"))
        rrb(b, op, 0);
    else if (CMP(s, "rrr"))
        rrr(a, b, op, 0);
    else
        return(0);
    return(1);
}