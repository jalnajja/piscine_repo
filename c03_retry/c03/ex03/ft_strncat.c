/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 20:24:25 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/23 20:24:33 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strlen(char *str)
{
	int	l;

	l = 0;
	while (str[l] != '\0')
		l++;
	return (l);
}

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	int				len;

	i = 0;
	len = ft_strlen(dest);
	while (i < nb && src[i])
	{
		dest[i + len] = src[i];
		i++;
	}
	dest[i + len] = '\0';
	return (dest);
}
// main for testing
/*
int	main(void)
{
	char	x[] = "1234";
	char	y[] = "add this";
	char	*ptr1;
	char	*ptr2;
	
	ptr1 = x;
	ptr2 = y;
	printf("%s\n", ft_strncat(ptr1, ptr2,3));
	printf("%s\n", ptr1);
}*/
