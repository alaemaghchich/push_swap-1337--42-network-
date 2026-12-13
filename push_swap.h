/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:53:58 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/13 12:28:00 by amaghchi         ###   ########.fr       */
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

# ifndef SIMPLE
#  define SIMPLE bubble_sort
# endif

# ifndef MEDIUM
#  define MEDIUM chunk_sort
# endif

# ifndef COMPLEX
#  define COMPLEX radix_sort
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


// libft tools
int					myAtoi(char *s, int *value);
char				**ft_split(char *s, char c);
int					ft_strcmp(char *s1, char *s2);
void				freedom(char **split, size_t i);
size_t				ft_strlen(char *str);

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
int					pars_nbr(int ac, char **av, t_stack *stack, int *algo);

// stack
void				free_stack(t_stack *stack);
t_node				*new_node(int value);
void				stack_init(t_stack *stack);
t_node				*pop_stack(t_stack *stack);
void				push_stack_bottom_init(t_stack *stack, t_node *new_node);
void				push_stack_top(t_stack *stack, t_node *new_node);
// algos
double				count_disorder(t_stack *stack);
int					is_force(int i, char **split, int *algo);

int					ft_printf(char *c, ...);
// int					check_algo(int i, char **av);
// void				selection_sort(t_stack *stack);
// void				stack_init(t_stack *stack);

void chunk_sort(t_stack *a, t_stack *b);
void radix_sort(t_stack *a, t_stack *b);
void bubble_sort(t_stack *a, t_stack *b);
#endif
