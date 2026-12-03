/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_stack.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 23:10:17 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/24 14:32:10 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*push_node(t_stack *stack, t_node *node)
{
	if (stack == NULL || node == NULL)
		return (NULL);
	node->above = NULL;
	if (stack->size == 0)
	{
		node->under = NULL;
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

t_stack	*reverse_push_node(t_stack *stack, t_node *node)
{
	if (stack == NULL || node == NULL)
		return (NULL);
	node->under = NULL;
	if (stack->size == 0)
	{
		node->above = NULL;
		stack->top = node;
		stack->bottom = node;
	}
	else
	{
		node->above = stack->bottom;
		stack->bottom->under = node;
		stack->bottom = node;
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

t_node	*reverse_pop(t_stack *stack)
{
	t_node	*node;

	if (stack == NULL || stack->size == 0)
		return (NULL);
	node = stack->bottom;
	if (stack->size == 1)
	{
		stack->top = NULL;
		stack->bottom = NULL;
	}
	{
		stack->bottom = node->above;
		stack->bottom->under = NULL;
		node->above = NULL;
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
