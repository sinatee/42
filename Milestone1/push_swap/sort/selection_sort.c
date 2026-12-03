/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 09:16:24 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 20:33:31 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	find_min(t_stack *stack)
{
	int		min;
	t_node	*next;

	min = stack->top->value;
	next = stack->top->under;
	while (next != NULL)
	{
		if (next->value < min)
			min = next->value;
		next = next->under;
	}
	return (min);
}

static int	get_pos(t_stack *stack, int value)
{
	t_node	*cur;
	int		pos;

	pos = 0;
	cur = stack->top;
	while (cur->value != value)
	{
		pos++;
		cur = cur->under;
	}
	return (pos);
}

static void	rotate_to_top(t_push_swap *ps, int min)
{
	int	pos;
	int	size;

	pos = get_pos(ps->a, min);
	size = (int)ps->a->size;
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(ps);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rra(ps);
	}
}

void	selection_sort(t_push_swap *ps)
{
	if (ps == NULL || ps->a == NULL || ps->b == NULL || ps->disorder == 0.0)
		return ;
	while (ps->a->top != NULL)
	{
		rotate_to_top(ps, find_min(ps->a));
		pb(ps);
	}
	while (ps->b->top != NULL)
		pa(ps);
}
