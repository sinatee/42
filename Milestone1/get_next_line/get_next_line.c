/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:55:29 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/17 19:45:38 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
// #include <stdio.h>
// #include <fcntl.h>

char	*get_next_line(int fd)
{
	static char	*text;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	text = read_until_separator(fd, text);
	if (text == NULL || text[0] == '\0')
	{
		free(text);
		text = NULL;
		return (NULL);
	}
	line = cut_line(&text);
	if (line == NULL || text[0] == '\0')
	{
		free(text);
		text = NULL;
	}
	return (line);
}

// int main()
// {
// 	int fd;
// 	char *text;

// 	fd = open("test.txt", O_RDONLY);

// 	text = get_next_line(fd);
// 	printf("%s", text);
// 	free(text);

// 	return (0);
// }
