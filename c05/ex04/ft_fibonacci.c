/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 16:38:55 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/26 21:49:14 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}

// int main(void)
// {
// 	printf("Fibonacci(-2) = %d\n", ft_fibonacci(-2));
// 	printf("Fibonacci(0)  = %d\n", ft_fibonacci(0));
// 	printf("Fibonacci(1)  = %d\n", ft_fibonacci(1));
// 	printf("Fibonacci(2)  = %d\n", ft_fibonacci(2));
// 	printf("Fibonacci(3)  = %d\n", ft_fibonacci(3));
// 	printf("Fibonacci(5)  = %d\n", ft_fibonacci(5));
// 	printf("Fibonacci(10) = %d\n", ft_fibonacci(10));
// 	return (0);
// }