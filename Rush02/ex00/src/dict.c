/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abrentne <abrentne@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 11:57:33 by abrentne          #+#    #+#             */
/*   Updated: 2025/08/24 18:57:09 by abrentne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include "dict.h"
#include "helpers.h"

static char	*extend_buffer(char *buf, int old_size, int new_size)
{
	char	*new_buf;
	int		i;

	new_buf = malloc(new_size);
	if (!new_buf)
	{
		free(buf);
		return (NULL);
	}
	i = 0;
	while (i < old_size)
	{
		new_buf[i] = buf[i];
		i++;
	}
	free(buf);
	return (new_buf);
}

static int	copy_chunk(char *dest, char *src, int start, int bytes)
{
	int	i;

	i = 0;
	while (i < bytes)
	{
		dest[start + i] = src[i];
		i++;
	}
	return (start + bytes);
}

static char	*read_loop(int fd, char *buf, int *len, int *capacity)
{
	char	tmp[CHUNK_SIZE];
	int		bytes;

	bytes = read(fd, tmp, CHUNK_SIZE);
	while (bytes > 0)
	{
		if (*len + bytes > *capacity)
		{
			*capacity *= 2;
			buf = extend_buffer(buf, *len, *capacity);
			if (!buf)
				return (NULL);
		}
		*len = copy_chunk(buf, tmp, *len, bytes);
		bytes = read(fd, tmp, CHUNK_SIZE);
	}
	if (bytes < 0)
	{
		free(buf);
		return (NULL);
	}
	return (buf);
}

char	*read_dict_file(char *path)
{
	int		fd;
	char	*buf;
	int		len;
	int		capacity;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (NULL);
	capacity = CHUNK_SIZE;
	len = 0;
	buf = malloc(capacity);
	if (!buf)
		return (NULL);
	buf = read_loop(fd, buf, &len, &capacity);
	close(fd);
	if (!buf)
		return (NULL);
	buf[len] = '\0';
	return (buf);
}

t_entry	*parse_dict_file(char *path)
{
	char	*file;
	t_entry	*arr;

	file = read_dict_file(path);
	if (!file)
	{
		ft_putstr("Dict Error\n");
		return (NULL);
	}
	arr = parse_dict(file);
	free(file);
	if (!arr)
	{
		ft_putstr("Dict Error\n");
		return (NULL);
	}
	return (arr);
}
