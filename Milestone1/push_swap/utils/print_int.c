/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_int.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:07:15 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 02:07:35 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_int(int number, int fd)
{
	int		divider;
	char	c;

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
