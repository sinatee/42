/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_operation.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 22:05:32 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 01:55:17 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rev_rotate(t_stack *stack)
{
	if (stack == NULL || stack->size < 2)
		return ;
	push_node(stack, reverse_pop(stack));
}

void	rra(t_push_swap *ps)
{
	if (ps == NULL || ps->a == NULL || ps->a->size < 2)
		return ;
	rev_rotate(ps->a);
	count_operation(ps, "rra\n", RRA);
}

void	rrb(t_push_swap *ps)
{
	if (ps == NULL || ps->b == NULL || ps->b->size < 2)
		return ;
	rev_rotate(ps->b);
	count_operation(ps, "rrb\n", RRB);
}

void	rrr(t_push_swap *ps)
{
	if (ps == NULL)
		return ;
	if ((ps->a == NULL || ps->a->size < 2)
		&& (ps->b == NULL || ps->b->size < 2))
		return ;
	rev_rotate(ps->a);
	rev_rotate(ps->b);
	count_operation(ps, "rrr\n", RRR);
}
