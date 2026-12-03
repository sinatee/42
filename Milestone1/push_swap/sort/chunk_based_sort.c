/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_based_sort.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:08:53 by sisupapi          #+#    #+#             */
/*   Updated: 2026/12/03 16:24:33 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* smallest size where size * size >= n */
static int	get_chunk_size(int n)
{
	int	size;

	size = 1;
	while (size * size < n)
		size++;
	return (size);
}

/* rank = number of values in the stack that are smaller than this one */
void	set_ranks(t_stack *stack)
{
	t_node	*cur;
	t_node	*other;

	cur = stack->top;
	while (cur != NULL)
	{
		cur->rank = 0;
		other = stack->top;
		while (other != NULL)
		{
			if (other->value < cur->value)
				cur->rank++;
			other = other->under;
		}
		cur = cur->under;
	}
}

/*
** b receives ranks [0, limit) first, then the next chunk, until a is empty.
** The lower half of each chunk is rotated to the bottom of b.
*/
static void	push_chunks(t_push_swap *ps, int chunk_size)
{
	int	limit;

	limit = chunk_size;
	while (ps->a->size > 0)
	{
		if (ps->a->top->rank < limit)
		{
			pb(ps);
			if (ps->b->top->rank < limit - chunk_size / 2)
				rb(ps);
			if ((int)ps->b->size == limit)
				limit += chunk_size;
		}
		else
			ra(ps);
	}
}

static void	push_back_rank(t_push_swap *ps, int rank)
{
	t_node	*from_top;
	t_node	*from_bottom;

	from_top = ps->b->top;
	from_bottom = ps->b->bottom;
	while (from_top->rank != rank && from_bottom->rank != rank)
	{
		from_top = from_top->under;
		from_bottom = from_bottom->above;
	}
	if (from_top->rank == rank)
	{
		while (ps->b->top->rank != rank)
			rb(ps);
	}
	else
	{
		while (ps->b->top->rank != rank)
			rrb(ps);
	}
	pa(ps);
}

void	chunk_based_sort(t_push_swap *ps)
{
	if (ps == NULL || ps->a == NULL || ps->b == NULL || ps->disorder == 0.0)
		return ;
	set_ranks(ps->a);
	push_chunks(ps, get_chunk_size((int)ps->a->size));
	while (ps->b->size > 0)
		push_back_rank(ps, (int)ps->b->size - 1);
}
