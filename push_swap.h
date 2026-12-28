/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:53:58 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/28 10:33:58 by amaghchi         ###   ########.fr       */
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
#  define SIMPLE selection_sort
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
	int				sort_algo;
	int				is_bench;
	double			disorder;
}					t_stack;
typedef struct s_op
{
	size_t			sa;
	size_t			sb;
	size_t			ss;
	size_t			pa;
	size_t			pb;
	size_t			ra;
	size_t			rb;
	size_t			rr;
	size_t			rra;
	size_t			rrb;
	size_t			rrr;
}					t_op;

// libft tools
int					my_atoi(char *s, int *value);
char				**ft_split(char *s, char c);
int					ft_strcmp(char *s1, char *s2);
size_t				ft_strlen(char *str);
void				ft_putstr_fd(int fd, char *str);
void				ft_putnbr(size_t nb);

// operations
void				operations_init(t_op *op);
void				pa(t_stack *a, t_stack *b, t_op *op, int is_printable);
void				pb(t_stack *b, t_stack *a, t_op *op, int is_printable);
void				sa(t_stack *stack, t_op *op, int is_printable);
void				sb(t_stack *stack, t_op *op, int is_printable);
void				ss(t_stack *a, t_stack *b, t_op *op, int is_printable);
void				ra(t_stack *stack, t_op *op, int is_printable);
void				rb(t_stack *stack, t_op *op, int is_printable);
void				rr(t_stack *a, t_stack *b, t_op *op, int is_printable);
void				rra(t_stack *stack, t_op *op, int is_printable);
void				rrb(t_stack *stack, t_op *op, int is_printable);
void				rrr(t_stack *a, t_stack *b, t_op *op, int is_printable);

// parsing
int					check_duplecate(t_stack *stack, int nb);
int					pars_nbr(int ac, char **av, t_stack *stack);

// stack
void				free_stack(t_stack *stack);
t_node				*new_node(int value);
void				stack_init(t_stack *stack);
t_node				*pop_stack(t_stack *stack);
void				push_stack_bottom_init(t_stack *stack, t_node *new_node);
int					push_stack_top(t_stack *stack, t_node *new_node);
int					count_ops(t_op *op);
// algos
double				count_disorder(t_stack *stack);
int					is_force(char *split, t_stack *stack);
void				auto_algo(double disorder, t_stack *a, t_stack *b,
						t_op *op);
void				assign_index(t_stack *stack);
void				bench_flag(t_stack *a, t_op *op, double disorder);

void				chunk_sort(t_stack *a, t_stack *b, t_op *op);
void				radix_sort(t_stack *a, t_stack *b, t_op *op);
void				selection_sort(t_stack *a, t_stack *b, t_op *op);

#endif