/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 20:45:36 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/27 23:00:16 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

char	*read_input(char *filename)
{
	int		fd;
	char	*buffer;
	int		bytes;

	if (filename)
		fd = open(filename, O_RDONLY);
	else
		fd = 0;
	if (fd == -1)
		return (NULL);
	buffer = malloc(1000000);
	if (!buffer)
		return (NULL);
	bytes = read(fd, buffer, 999999);
	if (filename)
		close(fd);
	if (bytes <= 0)
	{
		free(buffer);
		return (NULL);
	}
	buffer[bytes] = '\0';
	return (buffer);
}

int	parse_first_line(char *line, t_map *map)
{
	int	i;

	i = 0;
	while (line[i] >= '0' && line[i] <= '9')
		i++;
	if (i == 0 || !line[i] || !line[i + 1] || !line[i + 2])
		return (0);
	map->rows = ft_atoi(line);
	map->empty = line[i];
	map->obstacle = line[i + 1];
	map->full = line[i + 2];
	if (map->rows <= 0)
		return (0);
	if (map->empty == map->obstacle || map->empty == map->full
		|| map->obstacle == map->full)
		return (0);
	return (1);
}

int	count_map_lines(char *content)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (content[i])
	{
		if (content[i] == '\n')
			count++;
		i++;
	}
	return (count);
}

static char	*copy_line(char *content, int *i, t_map *map)
{
	int		len;
	char	*line;

	len = 0;
	while (content[*i + len] && content[*i + len] != '\n')
		len++;
	line = malloc(len + 1);
	if (!line)
		return (NULL);
	ft_strncpy(line, &content[*i], len);
	line[len] = '\0';
	map->cols = len;
	*i += len + 1;
	return (line);
}

char	**create_grid(char *content, t_map *map)
{
	char	**grid;
	int		i;
	int		line;

	grid = malloc(sizeof(char *) * map->rows);
	if (!grid)
		return (NULL);
	i = 0;
	while (content[i] != '\n')
		i++;
	i++;
	line = -1;
	while (++line < map->rows)
	{
		grid[line] = copy_line(content, &i, map);
		if (!grid[line])
			return (NULL);
	}
	return (grid);
}
