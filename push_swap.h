/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:53:58 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/07 13:38:28 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# ifndef MAX
#  define MAX 2147483647
# endif

# ifndef MIN
#  define MIN -2147483648
# endif

# ifndef CMP
#  define CMP ft_strcmp
# endif

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	int				size;
}					t_stack;

t_node				*new_node(int value);
t_node				*pop_stack(t_stack *stack);
void				push(t_stack *stack, t_node *new_node);
void				free_stack(t_stack *stack);
void				push_stack(int ac, char **av, t_stack *stack);

int					myAtoi(char *s, int *value);
int					checkError(int ac, char **av);

void				pa(t_stack *a, t_stack *b);
void				pb(t_stack *b, t_stack *a);
void				sa(t_stack *stack);
void				sb(t_stack *stack);
void				ss(t_stack *a, t_stack *b);
void				ra(t_stack *stack);
void				rb(t_stack *stack);
void				rr(t_stack *a, t_stack *b);
void				rra(t_stack *stack);
void				rrb(t_stack *stack);
void				rrr(t_stack *a, t_stack *b);

double				count_disorder(t_stack *stack);
void				selection_sort(t_stack *stack);
int					ft_strcmp(char *s1, char *s2);
int					ft_printf(char *c, ...);
int					check_algo(int i, char **av);
int					is_force_set_in_last_arg(int i, char **av);

#endif