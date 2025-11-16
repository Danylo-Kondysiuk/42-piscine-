/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 19:53:29 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/28 21:32:56 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;
	int	len;
	int	*arr;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	len = max - min;
	arr = malloc(len * sizeof(int));
	if (!arr)
		return (-1);
	i = 0;
	while (i < len)
	{
		arr[i] = min + i;
		i++;
	}
	*range = arr;
	return (len);
}

// int	main(void)
// {
// 	int	min = 1;
// 	int	max = 10;
// 	int	*range;
// 	int	len;
// 	int	i = 0;

// 	len = ft_ultimate_range(&range, min, max);
// 	if (len == -1)
// 	{
// 		printf("malloc failure\n");
// 		return (1);
// 	}
// 	while (i < len)
// 	{
// 		printf("%d\n", range[i]);
// 		i++;
// 	}
// 	free(range);
// 	return (0);
// }
