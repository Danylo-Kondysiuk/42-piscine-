/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 19:53:32 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/28 21:33:01 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <stdlib.h>

int	count_size(int size, char **strs, char *sep)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	j = 0;
	count = 0;
	while (j < size)
	{
		while (strs[j][i])
		{
			count++;
			i++;
		}
		i = 0;
		j++;
	}
	i = 0;
	while (sep[i])
		i++;
	count = count + (i * (size - 1) + 1);
	return (count);
}

char	*join(int size, char **strs, char *sep, char *dest)
{
	int	i;
	int	j;
	int	k;

	i = 0;
	j = 0;
	k = 0;
	while (i < size)
	{
		while (strs[i][j])
			dest[k++] = strs[i][j++];
		j = 0;
		while (sep[j] && (i < size - 1))
			dest[k++] = sep[j++];
		j = 0;
		i++;
	}
	dest[k] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*dest;
	int		count;

	if (size == 0)
	{
		dest = malloc(1 * sizeof(char));
		if (!dest)
			return (NULL);
		dest[0] = '\0';
		return (dest);
	}
	count = count_size(size, strs, sep);
	dest = malloc(count * sizeof(char));
	if (!dest)
		return (NULL);
	return (join(size, strs, sep, dest));
}

// int	main(void)
// {
// 	char	*test[] = {"Block", "Hit", "Punch"};
// 	char	*result;

// 	result = ft_strjoin(3, test, "|dumdumdum|");
// 	if (!result)
// 	{
// 		printf("malloc failure\n");
// 		return (1);
// 	}
// 	printf("%s\n", result);
// 	free(result);
// 	return (0);
// }
