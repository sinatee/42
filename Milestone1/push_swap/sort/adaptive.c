/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:08:49 by sisupapi          #+#    #+#             */
/*   Updated: 2026/12/03 14:08:50 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	adaptive_sort(t_push_swap *ps)
{
	if (ps->disorder < 0.2)
		selection_sort(ps);
	else if (ps->disorder < 0.5)
		chunk_based_sort(ps);
	else
		radix_sort(ps);
}

void	run_sort(t_push_swap *ps)
{
	if (ps->disorder == 0.0)
		return ;
	if (ps->strategy == SIMPLE)
		selection_sort(ps);
	else if (ps->strategy == MEDIUM)
		chunk_based_sort(ps);
	else if (ps->strategy == COMPLEX)
		radix_sort(ps);
	else
		adaptive_sort(ps);
}
