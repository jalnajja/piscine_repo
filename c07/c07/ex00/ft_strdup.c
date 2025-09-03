/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 19:44:36 by jalnajja          #+#    #+#             */
/*   Updated: 2025/05/01 19:44:37 by jalnajja         ###   ########.fr       */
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

char	*ft_strdup(char *src)
{
	char	*ptr;
	int		i;
	int		len;

	len = ft_strlen(src);
	ptr = (char *)malloc(sizeof(char) * len);
	i = 0;
	while (i < len)
	{
		ptr[i] = src[i];
		i++;
	}
	ptr[len] = '\0';
	return (ptr);
}
/*
#include <stdio.h>
int	main()
{ 
	char source[] = "hello people";
	char* target = ft_strdup(source); 
	printf("%s", target);
	free(target);
 
   return 0; 
}*/
