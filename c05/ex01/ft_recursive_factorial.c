/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ecursive_factorial.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 16:38:49 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/26 21:51:30 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	return (nb * ft_recursive_factorial(nb - 1));
}

// int main(void)
// {
// 	printf("Factorial of -1 = %d\n", ft_recursive_factorial(-1));
// 	printf("Factorial of 0  = %d\n", ft_recursive_factorial(0));
// 	printf("Factorial of 1  = %d\n", ft_recursive_factorial(1));
// 	printf("Factorial of 5  = %d\n", ft_recursive_factorial(5));
// 	printf("Factorial of 10 = %d\n", ft_recursive_factorial(10));
// 	return (0);
// }
