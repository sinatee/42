/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_operation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:38:23 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 01:57:16 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rotate(t_stack *stack)
{
	if (stack == NULL || stack->size < 2)
		return ;
	reverse_push_node(stack, pop(stack));
}

void	ra(t_push_swap *ps)
{
	if (ps == NULL || ps->a == NULL || ps->a->size < 2)
		return ;
	rotate(ps->a);
	count_operation(ps, "ra\n", RA);
}

void	rb(t_push_swap *ps)
{
	if (ps == NULL || ps->b == NULL || ps->b->size < 2)
		return ;
	rotate(ps->b);
	count_operation(ps, "rb\n", RB);
}

void	rr(t_push_swap *ps)
{
	if (ps == NULL)
		return ;
	if ((ps->a == NULL || ps->a->size < 2)
		&& (ps->b == NULL || ps->b->size < 2))
		return ;
	rotate(ps->a);
	rotate(ps->b);
	count_operation(ps, "rr\n", RR);
}
