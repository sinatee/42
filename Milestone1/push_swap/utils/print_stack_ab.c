/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_stack_ab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 23:44:38 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 02:14:45 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	print_row(t_node *cur_a, t_node *cur_b)
{
	if (cur_a != NULL)
		print_int(cur_a->value, 1);
	else
		print_string("-", 1);
	print_string("\t\t", 1);
	if (cur_b != NULL)
		print_int(cur_b->value, 1);
	else
		print_string("-", 1);
	print_string("\n", 1);
}

void	print_stack_ab(t_push_swap *ps)
{
	t_node	*cur_a;
	t_node	*cur_b;

	if (ps == NULL)
		return ;
	cur_a = NULL;
	cur_b = NULL;
	if (ps->a != NULL)
		cur_a = ps->a->top;
	if (ps->b != NULL)
		cur_b = ps->b->top;
	print_string("\n====================\n", 1);
	while (cur_a != NULL || cur_b != NULL)
	{
		print_row(cur_a, cur_b);
		if (cur_a != NULL)
			cur_a = cur_a->under;
		if (cur_b != NULL)
			cur_b = cur_b->under;
	}
	print_string("---\t\t---\na\t\tb\n====================\n\n", 1);
}
