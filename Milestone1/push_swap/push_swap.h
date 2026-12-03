/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 22:08:12 by sisupapi          #+#    #+#             */
/*   Updated: 2026/12/03 18:45:48 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*above;
	struct s_node	*under;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	size_t	size;
}	t_stack;

typedef enum e_strategy
{
	DEFAULT,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef enum e_operation
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_operation;

typedef struct s_push_swap
{
	t_stack		*a;
	t_stack		*b;
	t_strategy	strategy;
	int			is_bench;
	double		disorder;
	int			total;
	int			ops[11];
}	t_push_swap;

t_node		*create_node(int value);
t_stack		*create_stack(void);
t_stack		*push_node(t_stack *stack, t_node *node);
t_stack		*reverse_push_node(t_stack *stack, t_node *node);
t_node		*pop(t_stack *stack);
t_node		*reverse_pop(t_stack *stack);
void		free_stack(t_stack *stack);

void		print_string(char *str, int fd);
void		print_int(int number, int fd);
void		print_double(double number, int fd);
void		print_stack_ab(t_push_swap *ps);
void		print_bench(t_push_swap *ps);
int			ft_strcmp(char *s1, char *s2);
int			ft_atoi(char *s);
char		**ft_split(char *s);
void		count_operation(t_push_swap *ps, char *name, t_operation op);

void		sa(t_push_swap *ps);
void		sb(t_push_swap *ps);
void		ss(t_push_swap *ps);

void		pa(t_push_swap *ps);
void		pb(t_push_swap *ps);

void		ra(t_push_swap *ps);
void		rb(t_push_swap *ps);
void		rr(t_push_swap *ps);
void		rra(t_push_swap *ps);
void		rrb(t_push_swap *ps);
void		rrr(t_push_swap *ps);

int			parse_flag(int ac, char *av[], t_push_swap *ps);
t_push_swap	*init_push_swap(void);
void		free_push_swap(t_push_swap *ps);

int			parse_numbers(int ac, char *av[], int start_idx, t_stack *a);
int			parse_input(int ac, char *av[], t_push_swap *ps);

double		compute_disorder(t_stack *a);
void		selection_sort(t_push_swap *ps);
void		chunk_based_sort(t_push_swap *ps);
void		set_ranks(t_stack *stack);
void		radix_sort(t_push_swap *ps);
void		run_sort(t_push_swap *ps);

#endif