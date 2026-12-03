/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_double.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:23:24 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/26 02:23:42 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_double(double number, int fd)
{
	int	scaled;
	int	whole;
	int	frac;

	if (number < 0.0)
	{
		print_string("-", fd);
		number = -number;
	}
	scaled = (int)(number * 100.0);
	whole = scaled / 100;
	frac = scaled % 100;
	print_int(whole, fd);
	print_string(".", fd);
	if (frac < 10)
		print_string("0", fd);
	print_int(frac, fd);
}
