/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 17:21:03 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/25 20:12:25 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	is_space(char c)
{
	return (c == ' ' || (c >= '\t' && c <= '\r'));
}

static int	count_words(char *s)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (s[i] != '\0')
	{
		while (s[i] != '\0' && is_space(s[i]))
			i++;
		if (s[i] != '\0')
			count++;
		while (s[i] != '\0' && !is_space(s[i]))
			i++;
	}
	return (count);
}

static char	*word_dup(char *s, int start, int end)
{
	char	*word;
	int		i;

	word = malloc(sizeof(char) * (end - start + 1));
	if (word == NULL)
		return (NULL);
	i = 0;
	while (start < end)
	{
		word[i] = s[start];
		i++;
		start++;
	}
	word[i] = '\0';
	return (word);
}

static int	fill_words(char **res, char *s)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	j = 0;
	while (s[i] != '\0')
	{
		while (s[i] != '\0' && is_space(s[i]))
			i++;
		start = i;
		while (s[i] != '\0' && !is_space(s[i]))
			i++;
		if (i > start)
		{
			res[j] = word_dup(s, start, i);
			if (res[j] == NULL)
				return (0);
			j++;
		}
	}
	res[j] = NULL;
	return (1);
}

char	**ft_split(char *s)
{
	char	**res;
	int		i;

	if (s == NULL)
		return (NULL);
	res = malloc(sizeof(char *) * (count_words(s) + 1));
	if (res == NULL)
		return (NULL);
	if (!fill_words(res, s))
	{
		i = 0;
		while (res[i] != NULL)
			free(res[i++]);
		free(res);
		return (NULL);
	}
	return (res);
}
