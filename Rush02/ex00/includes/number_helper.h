/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number_helper.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abrentne <abrentne@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 11:01:54 by abrentne          #+#    #+#             */
/*   Updated: 2025/08/24 14:50:29 by abrentne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef NUMBER_HELPER_H
# define NUMBER_HELPER_H

# include "dict.h"

void	print_tens_units(int n, t_entry *dict, int dict_size);
void	print_hundreds(int n, t_entry *dict, int dict_size);

#endif
