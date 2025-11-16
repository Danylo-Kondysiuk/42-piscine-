/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkondysi <dkondysi@student.42prague.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 16:46:13 by dkondysi          #+#    #+#             */
/*   Updated: 2025/08/14 17:08:55 by dkondysi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	char	*d;

	d = dest;
	while (*d)
		d++;
	while (nb-- && *src)
		*d++ = *src++;
	*d = '\0';
	return (dest);
}

/* int main(void)
{
	char str1[20] = "Hello, ";
	char str2[] = "World!";

	printf("%s\n", ft_strncat(str1, str2, 3)); // should print "Hello, Wor"
	return 0;
} */