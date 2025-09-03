/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/27 19:09:20 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/27 19:09:23 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_is_numeric(char c)
{
	if (c >= 48 && c <= 57)
	{
		return (1);
	}
	return (0);
}

int	ft_is_alphabatic(char c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
	{
		return (1);
	}
	return (0);
}

int	ft_atoi(char *str)
{
	int	i;
	int	r;
	int	sign;

	i = 0;
	r = 0;
	sign = 1;
	while (str[i])
	{
		if (str[i] == 9 || str[i] == 32)
			i++;
		if (str[i] == '-')
			sign = sign * -1;
		if (ft_is_numeric(str[i]))
			r = r * 10 + (str[i] - 48);
		if (ft_is_alphabatic(str[i]))
			return (sign * r);
		i++;
	}
	return (sign * r);
}

//main for testing
/*
int	main(void)
{
	printf("%d\n", ft_atoi(" ---+--+1234ab567"));
	printf("%d\n", ft_atoi("1234"));
	printf("%d\n", ft_atoi("-1234)"));
	printf("%d\n", ft_atoi("0"));
	printf("%d\n", ft_atoi("-2147483648"));
	printf("%d\n", ft_atoi("2147483647"));
	
	return (0);
}*/
