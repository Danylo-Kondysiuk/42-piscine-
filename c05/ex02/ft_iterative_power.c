/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 16:38:51 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/26 21:49:34 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	result;

	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	result = 1;
	while (power > 0)
	{
		result *= nb;
		power--;
	}
	return (result);
}

// int main(void)
// {
// 	printf("2^0  = %d\n", ft_iterative_power(2, 0));
// 	printf("0^0  = %d\n", ft_iterative_power(0, 0));
// 	printf("2^4  = %d\n", ft_iterative_power(2, 4));
// 	printf("5^3  = %d\n", ft_iterative_power(5, 3));
// 	printf("(-2)^3 = %d\n", ft_iterative_power(-2, 3));
// 	printf("(-2)^4 = %d\n", ft_iterative_power(-2, 4));
// 	printf("2^-3 = %d\n", ft_iterative_power(2, -3));
// 	return (0);
// }