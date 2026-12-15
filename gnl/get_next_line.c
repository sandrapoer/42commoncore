/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spoernba <spoernba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:09:06 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/15 20:23:21 by spoernba         ###   ########.fr       */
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
	char	*result;
	int		i;
	char	*line_len;

	line_len = ft_strlen(line);
	result = malloc(sizeof(char) * (line_len + 2));
	if (result == NULL)
	{
		free(line);
		return (NULL);
	}
	i = 0;
	while (i < line_len)
	{
		result[i] = line[i];
		i++;
	}
	result[i] = c;
	result[i + 1] = '\0';
	free(line);
	return (result);
}

char	*ft_read_char(char *buffer, char c)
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

int	ft_read_char(int fd, char *c)
{
	static char	*buffer;
	static int	bytes_read;
	static int	pos; //static variables are set to 0 by default

	if (pos >= bytes_read)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
		{
			free(buffer);
			return (-1);
		}
		if (bytes_read == 0)
		{
			free(buffer);
			return (0);
		}
	}
	c[pos] = buffer[pos];
	pos++;
	return (1);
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
	check = ft_read_char(buffer, &c);
	while (found == 1)
	{
		line = ft_add_char(line, c);
		if (line == NULL)
			return (NULL);
		if (c == '\n')
			return (line);
		check = ft_read_char(buffer, &c);
	}
	if (check == -1)
	{
		free(line);
		return (NULL);
	}
	return (line);
}
