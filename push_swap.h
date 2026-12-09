/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:53:58 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/09 17:38:03 by amaghchi         ###   ########.fr       */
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

// libft tools
int					myAtoi(char *s, int *value);
char				**ft_split(char *s, char c);
int					ft_strcmp(char *s1, char *s2);
void				freedom(char **split, size_t i);

// operations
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

// parsing
int					check_duplecate(t_stack *stack, int nb);
int					is_arg_valid(char *str);
int					pars_nbr(int ac, char **av, t_stack *stack);

// stack
void				free_stack(t_stack *stack);
t_node				*new_node(int value);
void				stack_init(t_stack *stack);
t_node				*pop_stack(t_stack *stack);
void				push(t_stack *stack, t_node *new_node);
void				push_stack(int ac, char **av, t_stack *stack);

// algos
double				count_disorder(t_stack *stack);
int					is_force_set_in_last_arg(int i, char **av);

int					ft_printf(char *c, ...);
// int					check_algo(int i, char **av);
// void				selection_sort(t_stack *stack);
// void				stack_init(t_stack *stack);
#endif