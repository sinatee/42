/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_operation.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 01:49:28 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 01:53:04 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	count_operation(t_push_swap *ps, char *name, t_operation op)
{
	print_string(name, 1);
	ps->ops[op]++;
	ps->total++;
}
