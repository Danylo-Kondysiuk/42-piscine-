/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict_parse.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abrentne <abrentne@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 11:47:13 by abrentne          #+#    #+#             */
/*   Updated: 2025/08/24 17:17:37 by abrentne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "dict.h"

static char	*substr_copy(char *start, char *end)
{
	char	*out;
	int		len;
	int		i;

	len = end - start;
	out = malloc(len + 1);
	if (!out)
		return (NULL);
	i = 0;
	while (i < len)
	{
		out[i] = start[i];
		i++;
	}
	out[i] = '\0';
	return (out);
}

static char	*extract_key(char *line, char *colon)
{
	char	*key_start;
	char	*key_end;

	key_start = line;
	key_end = colon - 1;
	while (key_end > key_start && (*key_end == ' ' || *key_end == '\t'))
		key_end--;
	key_end++;
	return (substr_copy(key_start, key_end));
}

static char	*extract_value(char *colon, char *end)
{
	char	*val_start;
	char	*val_end;

	val_start = skip_spaces(colon + 1);
	val_end = end - 1;
	while (val_end > val_start && (*val_end == ' ' || *val_end == '\t'))
		val_end--;
	val_end++;
	return (substr_copy(val_start, val_end));
}

static t_entry	parse_line(char *line, char *end)
{
	t_entry	entry;
	char	*colon;

	colon = line;
	while (colon < end && *colon != ':')
		colon++;
	entry.key = NULL;
	entry.value = NULL;
	if (colon < end)
	{
		entry.key = extract_key(line, colon);
		entry.value = extract_value(colon, end);
	}
	return (entry);
}

t_entry	*parse_dict(char *dict)
{
	int		lines;
	int		i;
	char	*ptr;
	char	*line_start;
	t_entry	*arr;

	lines = count_lines(dict);
	arr = malloc(sizeof(t_entry) * (lines + 1));
	if (!arr)
		return (NULL);
	ptr = dict;
	i = 0;
	while (*ptr)
	{
		line_start = ptr;
		while (*ptr && *ptr != '\n')
			ptr++;
		arr[i] = parse_line(line_start, ptr);
		if (*ptr)
			ptr++;
		i++;
	}
	arr[i].key = NULL;
	arr[i].value = NULL;
	return (arr);
}
