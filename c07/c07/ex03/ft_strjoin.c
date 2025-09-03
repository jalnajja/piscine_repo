/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 16:39:24 by jalnajja          #+#    #+#             */
/*   Updated: 2025/05/02 16:39:25 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len ++;
	return (len);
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
	return (dest);
}

char	*fill_ptr(int size, char **strs, char *sep, char *ptr)
{
	int		i;

	i = 0;
	while (i < size)
	{
		ft_strcat(ptr, strs[i]);
		*ptr += ft_strlen(strs[i] - 1);
		if (i != (size - 1))
		{
			ft_strcat(ptr, sep);
			*ptr += ft_strlen(sep - 1);
		}
		i++;
	}
	return (ptr);
}


char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*ptr;
	int		len;
	int		i;

	i = 0;
	len = 0;
	if (size == 0)
		return ((char *)malloc(0));
	while (i < size)
		len += ft_strlen(strs[i++]);
	i = 0;
	while (i++ < (size - 1))
		len += ft_strlen(sep);
	ptr = (char *)malloc(sizeof(char) * len + 1);
	return (fill_ptr(size, strs, sep, ptr));
}

#include <stdio.h>
int	main()
{
	char **s1 = (char *[]){"hello","HI","","HIII"};
	char *p = ft_strjoin(4, s1 , "...");
	printf("%s",p);
	free(p);
}
