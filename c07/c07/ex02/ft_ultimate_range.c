/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/02 15:54:26 by jalnajja          #+#    #+#             */
/*   Updated: 2025/05/02 15:54:27 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	*ptr;
	int	i;
	int	len;

	if (min >= max)
	{
		ptr = NULL;
		return (0);
	}
	i = 0;
	len = max - min;
	ptr = (int *)malloc(sizeof(int) * (len + 1));
	if (ptr != NULL)
	{
		while (i < len)
		{
			ptr[i] = min + i;
			i++;
		}
		*range = ptr;
		return (len);
	}
	return (-1);
}
/*
#include <stdio.h>
int main() {
	int **s1 = (int *[]){0,0,0,0};
	int l = ft_ultimate_range(s1,1,5);
	int	i;
	i = 0;
	printf("%d\n", l);
	while (s1[0][i])
	  	printf("%d ",s1[0][i++]);
	return 0; 
}*/
