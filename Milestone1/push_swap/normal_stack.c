/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   normal_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 23:10:17 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/22 23:17:13 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*push(t_stack *stack, int value)
{
	t_node	*node;

	if (stack == NULL)
		return (NULL);
	node = create_node(value);
	if (node == NULL)
		return (NULL);
	if (stack->size == 0)
	{
		stack->top = node;
		stack->bottom = node;
	}
	else
	{
		node->under = stack->top;
		stack->top->above = node;
		stack->top = node;
	}
	stack->size++;
	return (stack);
}

t_node	*pop(t_stack *stack)
{
	t_node	*node;

	if (stack == NULL || stack->size == 0)
		return (NULL);
	node = stack->top;
	if (stack->size == 1)
	{
		stack->top = NULL;
		stack->bottom = NULL;
	}
	else
	{
		stack->top = node->under;
		stack->top->above = NULL;
		node->under = NULL;
	}
	stack->size--;
	return (node);
}

void	free_stack(t_stack *stack)
{
	if (stack == NULL)
		return ;
	while (stack->size > 0)
		free(pop(stack));
	free(stack);
}
