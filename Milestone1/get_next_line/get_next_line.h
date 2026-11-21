/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sisupapi <sisupapi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 18:58:30 by sisupapi          #+#    #+#             */
/*   Updated: 2026/11/15 04:34:29 by sisupapi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 8
# endif

# ifndef LINE_SEPERATOR
#  define LINE_SEPERATOR '\n'
# endif

char	*get_next_line(int fd);
char	*find_char(char *str, char c);
char	*join(char *str1, char *str2);
size_t	len(char *str);
char	*read_until_separator(int fd, char *text);
char	*cut_line(char **text);

#endif
