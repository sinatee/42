/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:55:25 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/17 19:37:08 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*find_char(char *str, char c)
{
	if (str == NULL)
		return (NULL);
	while (*str != '\0')
	{
		if (*str == c)
			return (str);
		str++;
	}
	return (NULL);
}

char	*join(char *str1, char *str2)
{
	char	*new_str;
	size_t	i;
	size_t	j;

	if (str2 == NULL)
		return (NULL);
	new_str = malloc(len(str1) + len(str2) + 1);
	if (new_str == NULL)
	{
		free(str1);
		return (NULL);
	}
	i = 0;
	while (str1 != NULL && str1[i] != '\0')
	{
		new_str[i] = str1[i];
		i++;
	}
	j = 0;
	while (str2[j] != '\0')
		new_str[i++] = str2[j++];
	new_str[i] = '\0';
	free(str1);
	return (new_str);
}

size_t	len(char *str)
{
	size_t	count;

	if (str == NULL)
		return (0);
	count = 0;
	while (*str != '\0')
	{
		count++;
		str++;
	}
	return (count);
}

char	*read_until_separator(int fd, char *text)
{
	char	*buffer;
	ssize_t	bytes;

	buffer = malloc(BUFFER_SIZE + 1);
	if (buffer == NULL)
		return (NULL);
	bytes = 1;
	while (find_char(text, LINE_SEPERATOR) == NULL && bytes > 0)
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes < 0)
		{
			free(buffer);
			free(text);
			return (NULL);
		}
		buffer[bytes] = '\0';
		text = join(text, buffer);
	}
	free(buffer);
	return (text);
}

char	*cut_line(char **text)
{
	char	*line;
	char	*text_pointer;
	size_t	i;
	size_t	j;

	text_pointer = *text;
	i = 0;
	while (text_pointer[i] != '\0' && text_pointer[i] != LINE_SEPERATOR)
		i++;
	if (text_pointer[i] == LINE_SEPERATOR)
		i++;
	line = malloc(i + 1);
	if (line == NULL)
		return (NULL);
	line[i] = '\0';
	j = i;
	while (j-- > 0)
		line[j] = text_pointer[j];
	j = 0;
	while (text_pointer[i] != '\0')
		text_pointer[j++] = text_pointer[i++];
	text_pointer[j] = '\0';
	return (line);
}
