/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abrentne <abrentne@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 12:05:28 by abrentne          #+#    #+#             */
/*   Updated: 2025/08/24 12:08:54 by abrentne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "helpers.h"
#include "dict.h"
#include "number_print.h"

static int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !*str)
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int	run_program(char *dict_path, char *number)
{
	t_entry	*array;
	int		dict_size;

	if (!is_valid_number(number))
	{
		ft_putstr("Error\n");
		return (1);
	}
	array = parse_dict_file(dict_path);
	if (!array)
		return (1);
	dict_size = 0;
	while (array[dict_size].key)
		dict_size++;
	print_number(number, array, dict_size);
	free_dict(array);
	return (0);
}

int	main(int argc, char **argv)
{
	char	*dict_path;
	char	*number;

	dict_path = NULL;
	number = NULL;
	if (argc == 2)
	{
		dict_path = "numbers.dict";
		number = argv[1];
	}
	else if (argc == 3)
	{
		dict_path = argv[1];
		number = argv[2];
	}
	else
	{
		ft_putstr("Error\n");
		return (1);
	}
	return (run_program(dict_path, number));
}
