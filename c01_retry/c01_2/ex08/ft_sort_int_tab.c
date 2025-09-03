/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 10:45:18 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/22 10:45:21 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	temp;
	int	done;

	done = 1;
	while (done)
	{
		done = 0;
		i = 0;
		while (i < size - 1)
		{
			if (tab[i] > tab[i + 1])
			{
				temp = tab[i];
				tab[i] = tab[i + 1];
				tab[i + 1] = temp;
				done = 1;
			}
			i++;
		}
	}
}
//main for testing
/*
int	main(void)
{
	int	s[] = {4,2,3,5,1};
	int loop;
	
	for(loop = 0; loop < 5; loop++)
     		 printf("%d ", s[loop]);
     	printf("\n");
     		 
	ft_sort_int_tab(s,5);

  	 for(loop = 0; loop < 5; loop++)
     		 printf("%d ", s[loop]);
}*/
