/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spoernba <spoernba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:09:06 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/17 13:39:53 by spoernba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

// segfault for every funciton
// check return values (write protection)
// free heaps
// return NULL if nothing left or any other Error
// read, malloc, free
// include \n except EOF

char	*ft_add_char(char *buffer, char c)
{
	char	*result;
	int		i;
	size_t	line_len;

	line_len = ft_strlen(buffer);
	result = malloc(sizeof(char) * (line_len + 2)); // for \n and \0
	if (result == NULL)
	{
		free(buffer);
		free(result);
		return (NULL);
	}
	i = 0;
	while (i < line_len)
	{
		while (ft_strchr(buffer, c) != 1)
		{
			result[i] = buffer[i];
			i++;
		}
	}
	if (result[i] == '\n')
		result[i + 1] = '\0';
	free(buffer);
	return (result);
}

int	ft_read_char(int fd, char c)
{
	static char	*buffer;
	static int	bytes_read;
	static int	pos; //static variables are set to 0 by default

	if (!buffer)
	{
		buffer = malloc(1);
		if (!buffer)
			return 0;
		*buffer = '\0';
	}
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
	ft_add_char(buffer, c);
	c = buffer[pos];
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
	c = '\n';
	check = ft_read_char(fd, c);
	while (check == 1)
	{
		line = ft_add_char(line, c);
		if (line == NULL)
			return (NULL);
		if (c == '\n')
			return (line);
		check = ft_read_char(fd, c);
	}
	if (check == -1)
	{
		free(line);
		return (NULL);
	}
	return (line);
}
