/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spoernba <spoernba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:09:06 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/17 16:51:47 by spoernba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_add_char(char *buffer, char c)
{
	char	*result;
	size_t	i;
	size_t	len;

	len = ft_strlen(buffer);
	result = malloc(sizeof(char) * (len + 2));
	if (result == NULL)
	{
		free(buffer);
		free(result);
		return (NULL);
	}
	i = 0;
	while (i < len)
	{
		result[i] = buffer[i];
		i++;
	}
	result[i] = c;
	result[i + 1] = '\0';
	free(buffer);
	return (result);
}

static int	ft_check_bytesread(int bytes_read, char *buffer, int pos)
{
	free(buffer);
	buffer = NULL;
	pos = 0;
	if (bytes_read < 0)
		return (-1);
	return (0);
}

static int	ft_read_char(int fd, char *c)
{
	static char	*buffer;
	static int	bytes_read;
	static int	pos;
	int			byte_check;

	if (!buffer)
	{
		buffer = malloc(BUFFER_SIZE);
		if (!buffer)
			return (-1);
	}
	if (pos >= bytes_read)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		pos = 0;
		if (bytes_read <= 0)
		{
			byte_check = ft_check_bytesread(bytes_read, buffer, pos);
			return (byte_check);
		}
	}
	*c = buffer[pos];
	pos++;
	return (1);
}

char	*get_next_line(int fd)
{
	char		*line;
	int			check;
	char		c;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	line = NULL;
	c = '\n';
	check = ft_read_char(fd, &c);
	while (check == 1)
	{
		line = ft_add_char(line, c);
		if (line == NULL)
			return (NULL);
		if (c == '\n')
			return (line);
		check = ft_read_char(fd, &c);
	}
	if (check == -1)
	{
		free(line);
		return (NULL);
	}
	return (line);
}
