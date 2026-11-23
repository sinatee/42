/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pa-duk <pa-duk@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 23:44:38 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/23 18:39:35 by pa-duk           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_string(char *str, int fd)
{
	int	i;

	if (str == NULL)
		return ;
	i = 0;
	while (str[i] != '\0')
	{
		write(fd, &str[i], 1);
		i++;
	}
}

void	print_int(int number, int fd)
{
	int divider;
	char c;

	if (number == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (number < 0)
	{
		write(fd, "-", 1);
		number = -number;
	}
	divider = 1;
	while (number / divider >= 10)
		divider *= 10;
	while (divider > 0)
	{
		c = (number / divider) + '0';
		write(fd, &c, 1);
		number %= divider;
		divider /= 10;
	}
}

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

void	print_stack_ab(t_stack *a, char *a_name, t_stack *b, char *b_name)
{
	t_node	*cur_a;
	t_node	*cur_b;

	cur_a = NULL;
	cur_b = NULL;
	if (a != NULL)
		cur_a = a->top;
	if (b != NULL)
		cur_a = b->top;
	while (cur_a != NULL || cur_b != NULL)
	{
		print_row(cur_a, cur_b);
		if (cur_a != NULL)
			cur_a = cur_a->under;
		if (cur_b != NULL)
			cur_b = cur_b->under;
	}
	print_string("---\t\t---\n", 1);
	print_string(a_name, 1);
	print_string("\t\t", 1);
	print_string(b_name, 1);
	print_string("\n", 1);
}
