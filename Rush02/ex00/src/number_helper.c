/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_helper.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abrentne <abrentne@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 13:59:05 by abrentne          #+#    #+#             */
/*   Updated: 2025/08/24 18:34:29 by abrentne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "helpers.h"
#include "dict.h"
#include "number_helper.h"

void	print_tens_units(int n, t_entry *dict, int dict_size)
{
	char	*key;
	int		tens;

	if (n >= 20)
	{
		tens = (n / 10) * 10;
		key = ft_itoa(tens);
		ft_putstr(find_word(key, dict, dict_size));
		free(key);
		n %= 10;
		if (n > 0)
			ft_putstr(" ");
	}
	if (n > 0 && n < 20)
	{
		key = ft_itoa(n);
		ft_putstr(find_word(key, dict, dict_size));
		free(key);
	}
}

void	print_hundreds(int n, t_entry *dict, int dict_size)
{
	char	*key;
	int		hundreds;

	if (n >= 100)
	{
		hundreds = n / 100;
		key = ft_itoa(hundreds);
		ft_putstr(find_word(key, dict, dict_size));
		ft_putstr(" ");
		ft_putstr(find_word("100", dict, dict_size));
		free(key);
		n %= 100;
		if (n > 0)
			ft_putstr(" ");
	}
	print_tens_units(n, dict, dict_size);
}
