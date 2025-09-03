/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 12:52:48 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/23 12:52:51 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int		i;

	i = 0;
	while (s1[i] == s2[i] && s1[i])
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

// main for testing
/*
int	main(void)
{
	// 1 asccii = 49 h ascii = 104 
	char	x[] = "123jatr";
	char	x2[] = "123";
	char	x3[] = "123";
	
	printf("%d\n", ft_strcmp(x, x2));
	printf("%d\n", ft_strcmp(x2, x));
	printf("%d\n", ft_strcmp(x3, x3));

}*/
