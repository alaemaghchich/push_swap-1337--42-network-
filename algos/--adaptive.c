/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   --adaptive.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:24:41 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/13 11:39:43 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void auto_algo(double disorder, t_stack *a, t_stack *b, t_op *op)
{
    if (disorder < 0.2)
        SIMPLE(a, b, op);
    else if (disorder >= 0.2 && disorder < 0.5)
        MEDIUM(a, b, op);
    else if (disorder >= 0.5)
        COMPLEX(a, b, op);
}
