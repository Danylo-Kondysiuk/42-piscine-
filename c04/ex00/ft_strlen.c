/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/17 16:26:05 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/17 16:41:10 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

// int main(void)
// {
//     printf("%d\n", ft_strlen("Borsh"));
//     printf("%d\n", ft_strlen(""));
//     printf("%d\n", ft_strlen("CAT"));
//     return (0);
// }