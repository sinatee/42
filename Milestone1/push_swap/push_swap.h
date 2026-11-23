/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pa-duk <pa-duk@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 22:08:12 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/23 18:57:01 by pa-duk           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_node
{
	int				value;
	struct s_node	*above;
	struct s_node	*under;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	size_t	size;
}	t_stack;

t_node	*create_node(int value);
t_stack	*create_stack(void);
t_stack	*push_node(t_stack *stack, t_node *node);
t_stack	*reverse_push_node(t_stack *stack, t_node *node);
t_node	*pop(t_stack *stack);
t_node	*reverse_pop(t_stack *stack);
void	free_stack(t_stack *stack);
void	print_string(char *str, int fd);
void	print_int(int number, int fd);
void	print_stack_ab(t_stack *a, char *a_name, t_stack *b, char *b_name);
#endif