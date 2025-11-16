/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 14:42:55 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/12 17:55:38 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	muscle_pump;

	muscle_pump = *a;
	*a = *b;
	*b = muscle_pump;
}

// int	main(void)
// {
// 	int x = 5;
// 	int y = 10;

// 	ft_swap(&x, &y);
// 	printf("x = %d, y = %d\n", x, y); 
// 	return (0);
// }
