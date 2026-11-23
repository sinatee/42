/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 00:00:38 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/23 15:37:42 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main()
{
	t_stack	*a;
	t_stack	*b;

	a = create_stack();
	if (a == NULL)
		return (1);
	b = create_stack();
	if (b == NULL)
	{
		free_stack(a);
		return (1);
	}
	free_stack(a);
	free_stack(b);
	return (0);
}
