/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_numbers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:45:24 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/25 20:11:55 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	free_split(char **arr)
{
	int	i;

	if (arr == NULL)
		return ;
	i = 0;
	while (arr[i] != NULL)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	has_duplicate(t_stack *a, int val)
{
	t_node	*cur;

	if (a == NULL)
		return (0);
	cur = a->top;
	while (cur != NULL)
	{
		if (cur->value == val)
			return (1);
		cur = cur->under;
	}
	return (0);
}

static int	is_valid_number(char *s)
{
	long	res;
	int		sign;
	int		i;

	res = 0;
	sign = 1;
	i = 0;
	if (s[i] == '-' || s[i] == '+')
		if (s[i++] == '-')
			sign = -1;
	if (s[i] < '0' || s[i] > '9')
		return (0);
	while (s[i] >= '0' && s[i] <= '9')
	{
		res = (res * 10) + (s[i++] - '0');
		if ((sign == 1 && res > 2147483647) || (sign == -1 && res > 2147483648))
			return (0);
	}
	return (s[i] == '\0');
}

static int	add_tokens_to_stack(t_stack *a, char **tokens)
{
	t_node	*node;
	int		val;
	int		j;

	if (tokens == NULL || tokens[0] == NULL)
		return (0);
	j = 0;
	while (tokens[j] != NULL)
	{
		if (!is_valid_number(tokens[j]))
			return (0);
		val = ft_atoi(tokens[j]);
		if (has_duplicate(a, val))
			return (0);
		node = create_node(val);
		if (node == NULL)
			return (0);
		reverse_push_node(a, node);
		j++;
	}
	return (1);
}

int	parse_numbers(int ac, char *av[], int start_idx, t_stack *a)
{
	char	**tokens;
	int		i;

	i = start_idx;
	while (i < ac)
	{
		tokens = ft_split(av[i]);
		if (!add_tokens_to_stack(a, tokens))
		{
			free_split(tokens);
			return (0);
		}
		free_split(tokens);
		i++;
	}
	return (1);
}
