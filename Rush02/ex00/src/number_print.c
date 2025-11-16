/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_print.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abrentne <abrentne@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 13:59:05 by abrentne          #+#    #+#             */
/*   Updated: 2025/08/24 18:04:31 by abrentne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "number_print.h"
#include "helpers.h"
#include "number_helper.h"

static char	*make_scale_key(int power)
{
	int		len;
	char	*str;
	int		i;

	len = power * 3 + 2;
	str = malloc(len);
	if (!str)
		return (NULL);
	str[0] = '1';
	i = 1;
	while (i < len - 1)
	{
		str[i] = '0';
		i++;
	}
	str[len - 1] = '\0';
	return (str);
}

static int	parse_group(char *num_str, int len)
{
	char	buf[4];
	int		i;
	int		n;

	i = 0;
	while (i < len)
	{
		buf[i] = num_str[i];
		i++;
	}
	buf[i] = '\0';
	n = ft_atoi(buf);
	return (n);
}

static void	print_group(t_print *p, int len, int scale_power)
{
	int		n;
	char	*scale_key;
	char	*scale_word;

	n = parse_group(p->num_str, len);
	if (n > 0)
	{
		if (!p->first)
			ft_putstr(" ");
		print_hundreds(n, p->dict, p->dict_size);
		p->first = 0;
		if (scale_power > 0)
		{
			scale_key = make_scale_key(scale_power);
			scale_word = find_word(scale_key, p->dict, p->dict_size);
			free(scale_key);
			if (scale_word)
			{
				ft_putstr(" ");
				ft_putstr(scale_word);
			}
		}
	}
}

static void	process_number_groups(t_print *p, int group_count, int start)
{
	int	g;

	g = 0;
	while (g < group_count)
	{
		print_group(p, start, group_count - g - 1);
		p->num_str += start;
		start = 3;
		g++;
	}
}

void	print_number(char *num_str, t_entry *dict, int dict_size)
{
	t_print	p;
	int		len;
	int		group_count;
	int		start;

	if (num_str[0] == '0' && num_str[1] == '\0')
	{
		ft_putstr(find_word("0", dict, dict_size));
		ft_putstr("\n");
		return ;
	}
	p.num_str = num_str;
	p.dict = dict;
	p.dict_size = dict_size;
	p.first = 1;
	len = ft_strlen(num_str);
	group_count = (len + 2) / 3;
	start = len % 3;
	if (start == 0)
		start = 3;
	process_number_groups(&p, group_count, start);
	ft_putstr("\n");
}
