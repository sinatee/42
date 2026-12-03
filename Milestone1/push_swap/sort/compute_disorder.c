/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 21:42:52 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/25 22:33:55 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

double	compute_disorder(t_stack *a)
{
	t_node	*cur;
	t_node	*next;
	long	mistakes;
	long	total_pairs;

	if (a == NULL || a->top == NULL || a->top->under == NULL)
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	cur = a->top;
	while (cur != NULL)
	{
		next = cur->under;
		while (next != NULL)
		{
			total_pairs++;
			if (cur->value > next->value)
				mistakes++;
			next = next->under;
		}
		cur = cur->under;
	}
	return ((double)mistakes / total_pairs);
}
