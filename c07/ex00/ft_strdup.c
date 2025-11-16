/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 19:53:24 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/28 21:33:08 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		i;
	char	*dup;

	i = 0;
	while (src[i])
		i++;
	dup = malloc(i + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (src[i])
	{
		dup[i] = src[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}

// int main(void)
// {
//     char    *src;
//     char    *duplicate;

//     src = "blah blah blah";
//     duplicate = ft_strdup(src);
//     if (duplicate)
//     {
//         printf("source = %s\n", src);
//         printf("duplicate = %s\n", duplicate);
//         free(duplicate);
//     }
//     else
//         printf("malloc failure\n");
//     return (0);
// }
