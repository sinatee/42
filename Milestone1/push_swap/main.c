/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pa-duk <pa-duk@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 00:00:38 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/23 18:42:23 by pa-duk           ###   ########.fr       */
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

	push(a, 1);
	push(a, 2);

	push(b, 1);
	push(b, 2);

	print_stack_ab(a, "stack a", b, "stack b");
	free_stack(a);
	free_stack(b);
	return (0);
}
