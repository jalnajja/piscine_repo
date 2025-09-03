/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 16:17:21 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/22 16:17:23 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;
	char		*saved;

	i = 0;
	saved = dest;
	while (i < n)
	{
		*dest++ = *src++;
		i++;
	}
	*dest = 0;
	return (saved);
}

//main for testing
/*
int main() { 

   char str1[8] = "helloooo"; 
   char str2[5]; 
   
   printf("str2: %s\n", str2);
   
   printf("return_value: ");
   printf("%s\n",ft_strncpy(str2, str1,5)); 
 
   printf("str2: %s\n", str2); 
 
   return 0; 
}*/
