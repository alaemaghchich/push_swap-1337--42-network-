/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bonus.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 19:16:07 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/23 10:00:22 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BONUS_H
# define BONUS_H

# ifndef SORTED
#  define SORTED 1
# endif

# ifndef NOT_SORTED
#  define NOT_SORTED 0
# endif
# include "../push_swap.h"

int	pars_bonus(int ac, char **av, t_stack *stack);
int	exec_ops(char *s, t_stack *a, t_stack *b, t_op *op);
int	mini_gnl_to_read_ops(t_stack *a, t_stack *b, t_op *op);
int is_sorted(t_stack *a, t_stack *b);

#endif