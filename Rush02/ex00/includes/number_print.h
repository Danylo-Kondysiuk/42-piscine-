/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_print.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abrentne <abrentne@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 11:01:54 by abrentne          #+#    #+#             */
/*   Updated: 2025/08/24 18:59:32 by abrentne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef NUMBER_PRINT_H
# define NUMBER_PRINT_H

# include "dict.h"

typedef struct s_print
{
	char	*num_str;
	t_entry	*dict;
	int		dict_size;
	int		first;
}	t_print;

void	print_number(char *num_str, t_entry *dict, int dict_size);

#endif
