/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_operation.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:15:06 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 01:58:49 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (stack == NULL || stack->size < 2)
		return ;
	first = pop(stack);
	second = pop(stack);
	push_node(stack, first);
	push_node(stack, second);
}

void	sa(t_push_swap *ps)
{
	if (ps == NULL || ps->a == NULL || ps->a->size < 2)
		return ;
	swap(ps->a);
	count_operation(ps, "sa\n", SA);
}

void	sb(t_push_swap *ps)
{
	if (ps == NULL || ps->b == NULL || ps->b->size < 2)
		return ;
	swap(ps->b);
	count_operation(ps, "sb\n", SB);
}

void	ss(t_push_swap *ps)
{
	if (ps == NULL)
		return ;
	if ((ps->a == NULL || ps->a->size < 2)
		&& (ps->b == NULL || ps->b->size < 2))
		return ;
	swap(ps->a);
	swap(ps->b);
	count_operation(ps, "ss\n", SS);
}
