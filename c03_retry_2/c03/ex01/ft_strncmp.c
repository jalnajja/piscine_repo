/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 13:01:58 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/23 13:02:00 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && (s1[i] != '\0' || s2[i] != '\0'))
	{
		if (s1[i] < s2[i])
			return (-1);
		if (s1[i] > s2[i])
			return (1);
		i++;
	}
	return (0);
}
// main for testing
/*
int	main(void)
{
	// 1 asccii = 49 h ascii = 104 
	char	x[] = "hel";
	char	x2[] = "hello";
	
	printf("%d\n", ft_strncmp(x, x2, 4));
	printf("%d\n", ft_strncmp(x2, x, 5));
	printf("%d\n", ft_strncmp("Help", "Helloo", 3));
}*/
