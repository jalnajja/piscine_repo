/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 13:01:43 by jalnajja          #+#    #+#             */
/*   Updated: 2025/05/02 13:01:44 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*ptr;
	int	i;
	int	len;

	if (min >= max)
	{
		ptr = NULL;
		return (ptr);
	}
	len = max - min;
	ptr = (int *)malloc(sizeof(int) * len + 1);
	i = 0;
	while (i < len)
	{
		ptr[i] = min + i;
		i++;
	}
	ptr[len] = '\0';
	return (ptr);
}
/*
#include <stdio.h>
int main() {

	int* p = ft_range(1,7);
	int	i;
	i = 0;
	while (p[i])
	   	printf("%d ",p[i++]);
	return 0; 
}*/
