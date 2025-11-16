/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abrentne <abrentne@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 11:01:40 by abrentne          #+#    #+#             */
/*   Updated: 2025/08/24 18:57:54 by abrentne         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DICT_H
# define DICT_H

typedef struct s_entry
{
	char	*key;
	char	*value;
}	t_entry;

# define CHUNK_SIZE 1024

t_entry	*parse_dict(char *dict_str);
t_entry	*parse_dict_file(char *path);
char	*find_word(char *key, t_entry *dict, int dict_size);
int		ft_strcmp(const char *s1, const char *s2);
void	free_dict(t_entry *dict);
char	*skip_spaces(char *str);
int		count_lines(char *dict);

#endif
