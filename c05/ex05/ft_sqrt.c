/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 16:38:21 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/26 21:48:54 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;

	if (nb <= 0)
		return (0);
	i = 1;
	while (i <= nb / i)
	{
		if (i * i == nb)
			return (i);
		i++;
	}
	return (0);
}

// int main(void)
// {
// 	printf("Square root of -4  = %d\n", ft_sqrt(-4));
// 	printf("Square root of 0   = %d\n", ft_sqrt(0));
// 	printf("Square root of 1   = %d\n", ft_sqrt(1));
// 	printf("Square root of 4   = %d\n", ft_sqrt(4));
// 	printf("Square root of 10  = %d\n", ft_sqrt(10));
// 	printf("Square root of 16  = %d\n", ft_sqrt(16));
// 	printf("Square root of 25  = %d\n", ft_sqrt(25));
// 	printf("Square root of 26  = %d\n", ft_sqrt(26));
// 	return (0);
// }