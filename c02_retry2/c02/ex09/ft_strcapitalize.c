/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:05:04 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/23 17:29:54 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_alphanum(char c)
{
	int	i;

	i = 0;
	if (c < 48 || (c > 57 && c < 65) || (c > 90 && c < 97) || c > 122)
	{
		return (0);
	}
	i++;
	return (1);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] >= 97 && str[i] <= 122)
		{
			if (!ft_str_is_alphanum(str[i - 1]))
			{
				str[i] = str[i] - 32;
			}
		}
		else if (str[i] >= 65 && str[i] <= 90)
		{
			str[i] = str[i] + 32;
		}
		i++;
	}
	return (str);
}

//main for testing
/*
int	main(void)
{
	char	x[50] = "hi, hoW are you? 42words forty-two; fifty+and+one";
	
	printf("%s\n", ft_strcapitalize(x));
	return (0);
}*/
