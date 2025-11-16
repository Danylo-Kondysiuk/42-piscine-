/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 16:55:46 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/14 17:06:14 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && s1[i] && s1[i] == s2[i])
		i++;
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

/* int	main(void)
{
	char *str1 = "Hello";
	char *str2 = "Hello";
	char *str3 = "World";
	printf("Compare first 5 of str1 and str2: %d\n", ft_strncmp(str1, str2, 5));
	printf("Compare first 3 of str1 and str3: %d\n", ft_strncmp(str1, str3, 3));
	printf("Compare first 10 of str1 and str3: %d\n", 
	ft_strncmp(str1, str3, 10));
	return (0);
} */