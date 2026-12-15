/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spoernba <spoernba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:09:06 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/15 09:09:08 by spoernba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_Line.h"
// segfault for every funciton
// check return values (write protection)
// free heaps
// return NULL if nothing left or any other Error
// read, malloc, free
// include \n except EOF

char	*ft_read_input(int fd, char *buffer)
{
	size_t	bytesread;
	size_t	i;
	size_t	j;
	char	*chunk;

	buffer = malloc(BUFFER_SIZE);
	if (buffer == NULL)
		return (NULL);
	bytesread = read(fd, buffer, BUFFER_SIZE);
	if (bytesread == 0)
		return (NULL);
	i = 0;
	while (buffer[i + 1] != '\n')
		i++;
	j = 0;
	while (j <= i)
	{
		chunk[j] = buffer[j];
		j++;
	}
	if (buffer[i + 1] == '\n')
		chunk[j + 1] = '\n';
	return (buffer);
}

char	*get_next_line(int fd)
{
	static char	*buffer;
	char		*line;

	// stdin = 0, stdout = 1, stderr = 2
	if (fd < 0 || fd > 2 || BUFFER_SIZE <= 0)
		return (NULL);
	line = ft_read_input(fd, buffer);
	return (line);
}
