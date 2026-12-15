/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spoernba <spoernba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:09:06 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/15 16:44:50 by spoernba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_Line.h"
// segfault for every funciton
// check return values (write protection)
// free heaps
// return NULL if nothing left or any other Error
// read, malloc, free
// include \n except EOF

char	ft_add_char(char *line, char c)
{
	
}

char	*ft_find_char(char *buffer, char c)
{
	size_t		i;

	i = 0;
	while (buffer[i])
	{
		if (buffer[i] == c)
			return (1);
		if error
			return (-1);
	}
	return (0);
}

char	*ft_read_input(int fd, char *buffer)
{
	size_t	bytesread;
	int		i;

	buffer = malloc(BUFFER_SIZE);
	if (buffer == NULL)
		return (NULL);
	bytesread = read(fd, buffer, BUFFER_SIZE);
	while (!ft_find_char(buffer))
	{
		while (bytesread >= 0)
		{
			if (bytesread == 0)
				return (NULL);
		}
	}
	return (buffer);
}

char	*get_next_line(int fd)
{
	char	*line;
	int		check;
	char	c;

	// stdin = 0, stdout = 1, stderr = 2
	if (fd < 0 || fd > 2 || BUFFER_SIZE <= 0)
		return (NULL);
	line = NULL;
	check = ft_find_char(buffer, &c);
	while (found == 1)
	{
		line = ft_add_char(line, c);
		if (line == NULL)
			return (NULL);
		if (c == '\n')
			return (line);
		check = ft_find_char(buffer, &c);
	}
	if (check == -1)
	{
		free(line);
		return (NULL);
	}
	return (line);
}
