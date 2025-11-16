/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 20:44:22 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/27 23:00:34 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

int	main(int argc, char **argv)
{
	char	*content;

	if (argc != 2)
	{
		ft_putstr("map error\n");
		return (1);
	}
	content = read_file(argv[1]);
	if (!content)
	{
		ft_putstr("map error\n");
		return (1);
	}
	ft_putstr(content);
	free(content);
	return (0);
}

	// TODO: parse карту и найти квадрат!!