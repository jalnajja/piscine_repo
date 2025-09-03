/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 15:17:32 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/23 15:17:34 by jalnajja         ###   ########.fr       */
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

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	len;

	i = 0;
	len = ft_strlen(dest);
	while (src[i])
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
	printf("%s\n", ft_strcat(ptr1, ptr2));
	printf("%s\n", ptr1);

}*/
