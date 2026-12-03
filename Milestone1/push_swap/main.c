/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 00:00:38 by sisupapi          #+#    #+#             */
/*   Updated: 2026/12/03 20:03:07 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char *av[])
{
	t_push_swap	*ps;

	if (ac == 1)
		return (0);
	ps = init_push_swap();
	if (ps == NULL || !parse_input(ac, av, ps))
	{
		free_push_swap(ps);
		print_string("Error\n", 2);
		return (1);
	}
	ps->disorder = compute_disorder(ps->a);
	run_sort(ps);
	if (ps->is_bench)
		print_bench(ps);
	free_push_swap(ps);
	return (0);
}
