/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:08:34 by sisupapi          #+#    #+#             */
/*   Updated: 2026/12/03 14:08:40 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/* LSD radix sort on ranks: bit 0 goes to b, bit 1 stays in a */
void	radix_sort(t_push_swap *ps)
{
	int	bit;
	int	count;
	int	max_rank;

	if (ps == NULL || ps->a == NULL || ps->b == NULL || ps->disorder == 0.0)
		return ;
	set_ranks(ps->a);
	max_rank = (int)ps->a->size - 1;
	bit = 0;
	while ((max_rank >> bit) > 0)
	{
		count = (int)ps->a->size;
		while (count-- > 0)
		{
			if ((ps->a->top->rank >> bit) & 1)
				ra(ps);
			else
				pb(ps);
		}
		while (ps->b->size > 0)
			pa(ps);
		bit++;
	}
}
