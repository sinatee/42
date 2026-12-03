/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:24:33 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 02:32:06 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	print_strategy_fd(t_push_swap *ps, int fd)
{
	print_string("[bench] strategy:  ", fd);
	if (ps->strategy == SIMPLE)
		print_string("Simple / O(n^2)\n", fd);
	else if (ps->strategy == MEDIUM)
		print_string("Medium / O(n*sqrt(n))\n", fd);
	else if (ps->strategy == COMPLEX)
		print_string("Complex / O(n log n)\n", fd);
	else if (ps->disorder < 0.2)
		print_string("Adaptive / O(n^2)\n", fd);
	else if (ps->disorder < 0.5)
		print_string("Adaptive / O(n*sqrt(n))\n", fd);
	else
		print_string("Adaptive / O(n log n)\n", fd);
}

static void	print_ops_fd(t_push_swap *ps, int fd)
{
	const char	*labels[11] = {
		"[bench] sa: ", "  sb: ", "  ss: ", "  pa: ", "  pb: ",
		"\n[bench] ra: ", "  rb: ", "  rr: ", "  rra: ", "  rrb: ", "  rrr: "
	};
	int			i;

	i = 0;
	while (i < 11)
	{
		print_string((char *)labels[i], fd);
		print_int(ps->ops[i], fd);
		i++;
	}
	print_string("\n", fd);
}

void	print_bench(t_push_swap *ps)
{
	if (ps == NULL || ps->is_bench == 0)
		return ;
	print_string("[bench] disorder:  ", 2);
	print_double(ps->disorder * 100.0, 2);
	print_string("%\n", 2);
	print_strategy_fd(ps, 2);
	print_string("[bench] total_ops: ", 2);
	print_int(ps->total, 2);
	print_string("\n", 2);
	print_ops_fd(ps, 2);
}
