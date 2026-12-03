/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flag.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 15:02:10 by sisupapi          #+#    #+#             */
/*   Updated: 2026/12/03 19:25:39 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_push_swap	*init_push_swap(void)
{
	t_push_swap	*ps;
	int			i;

	ps = malloc(sizeof(t_push_swap));
	if (ps == NULL)
		return (NULL);
	ps->a = create_stack();
	ps->b = create_stack();
	ps->strategy = DEFAULT;
	ps->is_bench = 0;
	ps->disorder = 0.0;
	ps->total = 0;
	i = 0;
	while (i < 11)
		ps->ops[i++] = 0;
	if (ps->a == NULL || ps->b == NULL)
	{
		free_push_swap(ps);
		return (NULL);
	}
	return (ps);
}

void	free_push_swap(t_push_swap *ps)
{
	if (ps == NULL)
		return ;
	free_stack(ps->a);
	free_stack(ps->b);
	free(ps);
}

static int	set_flag(char *arg, t_push_swap *ps)
{
	if (ft_strcmp(arg, "--simple") == 0 && ps->strategy == DEFAULT)
		ps->strategy = SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0 && ps->strategy == DEFAULT)
		ps->strategy = MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0 && ps->strategy == DEFAULT)
		ps->strategy = COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0 && ps->strategy == DEFAULT)
		ps->strategy = ADAPTIVE;
	else if (ft_strcmp(arg, "--bench") == 0 && ps->is_bench == 0)
		ps->is_bench = 1;
	else
		return (0);
	return (1);
}

static int	is_flag_candidate(char *s)
{
	if (s[0] != '-')
		return (0);
	if (s[1] >= '0' && s[1] <= '9')
		return (0);
	return (1);
}

int	parse_flag(int ac, char *av[], t_push_swap *ps)
{
	int	i;

	i = 1;
	while (i < ac && is_flag_candidate(av[i]))
	{
		if (set_flag(av[i], ps) == 0)
			return (-1);
		i++;
	}
	if (ps->strategy == DEFAULT)
		ps->strategy = ADAPTIVE;
	return (i);
}
