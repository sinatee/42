/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_operation.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:24:08 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 01:52:26 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_push_swap *ps)
{
	if (ps == NULL || ps->a == NULL || ps->b == NULL || ps->b->size == 0)
		return ;
	push_node(ps->a, pop(ps->b));
	count_operation(ps, "pa\n", PA);
}

void	pb(t_push_swap *ps)
{
	if (ps == NULL || ps->a == NULL || ps->b == NULL || ps->a->size == 0)
		return ;
	push_node(ps->b, pop(ps->a));
	count_operation(ps, "pb\n", PB);
}
