/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 13:54:29 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/28 13:54:32 by jalnajja         ###   ########.fr       */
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

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	dest_len;
	unsigned int	src_len;

	dest_len = ft_strlen(dest);
	src_len = ft_strlen(src);
	ft_strcat(dest, src);
	if (size >= dest_len)
		return (dest_len + src_len);
	else
		return (size + src_len);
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
	printf("%d\n", ft_strlcat(ptr2, ptr1, 100));
	printf("%s\n", ptr2);

}*/
