/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 16:17:21 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/23 17:19:38 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}

//main for testing
/*
int main() { 

   char str1[8] = "helloooo"; 
   char str2[8]; 
   
   printf("str2: %s\n", str2);
   
   printf("return_value: ");
   printf("%s\n",ft_strncpy(str2, str1,3)); 
 
   printf("str2: %s\n", str2); 
 
   return 0; 
}*/
