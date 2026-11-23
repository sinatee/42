/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 23:44:38 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/23 16:35:11 by sisupapi         ###   ########.fr       */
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

void	print_stack_ab(t_stack *a, char *a_name, t_stack *b, char *b_name)
{
	t_node	*cur_a;
	t_node	*cur_b;

	cur_a = NULL;
	cur_b = NULL;
	
}
