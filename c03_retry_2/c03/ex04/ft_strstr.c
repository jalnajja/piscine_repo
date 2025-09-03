/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/27 14:54:53 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/27 14:54:55 by jalnajja         ###   ########.fr       */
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

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] != s2[i])
		{
			return (s1[i] - s2[i]);
		}
		i++;
	}
	return (0);
}

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	find_len;
	int	str_len;

	i = 0;
	find_len = ft_strlen(to_find);
	str_len = ft_strlen(str);
	while (i < str_len)
	{
		if ((ft_strncmp(str, to_find, find_len) == 0))
		{
			return (str);
		}
		str++;
		i++;
	}
	return (0);
}

// main for testing
/*
int	main(void)
{
	char	x[] = "hello, my name is jana";
	char	y[] = "name";
	char	*ptr1;
	char	*ptr2;
	
	ptr1 = x;
	ptr2 = y;
	printf("%s\n", ft_strstr(ptr1, ptr2));

}*/
