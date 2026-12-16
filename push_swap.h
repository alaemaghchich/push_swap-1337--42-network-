/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:35:03 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/16 19:18:26 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef struct s_stack
{
	t_node			*top;
	t_node			*bottom;
	int				size;
}					t_stack;

typedef struct s_bench
{
	int is_set;
	
}					t_bench;

typedef enum e_strategy
{
	STRATEGY_UNSET,
	STRATEGY_SIMPLE,
	STRATEGY_MEDIUM,
	STRATEGY_COMPLEX,
	STRATEGY_ADAPTIVE
}					t_strategy;

void				stack_init(t_stack *stack);
t_node				*stack_new_node(int value);
void				stack_add_front(t_stack *stack, t_node *new_node);
void				stack_add_back(t_stack *stack, t_node *new_node);
int					stack_is_empty(t_stack *stack);
void				stack_free(t_stack *stack);
int					stack_is_sorted(t_stack *stack);
void				sa(t_stack *stack_a);
void				sb(t_stack *stack_b);
void				ss(t_stack *stack_a, t_stack *stack_b);
void				pa(t_stack *stack_a, t_stack *stack_b);
void				pb(t_stack *stack_a, t_stack *stack_b);

void				ra(t_stack *stack_a);
void				rb(t_stack *stack_b);
void				rr(t_stack *stack_a, t_stack *stack_b);

void				rra(t_stack *stack_a);
void				rrb(t_stack *stack_b);
void				rrr(t_stack *stack_a, t_stack *stack_b);

int					parse_input(int count, char **arguments, t_stack *stack,
						t_strategy *strategy);
int					parse_strategy(const char **argument, t_strategy *strategy);
int					is_input_space(char c);
int					check_duplicate(int num, t_stack *stack);
int					parse_number(const char **input, int *value);

double				index_and_measure_disorder(t_stack *stack);
void				bubble_sort(t_stack *stack_a, t_stack *stack_b);
void				chunk_sort(t_stack *a, t_stack *b);
void				radix_sort(t_stack *a, t_stack *b);

#endif
