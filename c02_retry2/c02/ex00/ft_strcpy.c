/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 11:32:14 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/22 11:32:19 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
char	*ft_strcpy(char *dest, char *src)
{
	char	*saved;

	saved = dest;
	while (*src)
	{
		*dest++ = *src++;
	}
	*dest = 0;
	return (saved);
}

//main for testing
/*
int main() { 

   char str1[6] = "helloo"; 
   char str2[1]; 
   
   printf("str2: %s\n", str2);
   
   printf("return_value: ");
   printf("%s\n",ft_strcpy(str2, str1)); 
 
   printf("str2: %s\n", str2); 
 
   return 0; 
}*/
