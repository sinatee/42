/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 19:05:57 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 01:41:04 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	parse_input(int ac, char *av[], t_push_swap *ps)
{
	int	start_idx;

	start_idx = parse_flag(ac, av, ps);
	if (start_idx == -1 || start_idx >= ac)
		return (0);
	if (!parse_numbers(ac, av, start_idx, ps->a))
		return (0);
	return (1);
}
