/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 10:26:38 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/22 10:26:45 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	tmp;

	i = 0;
	while (i < size / 2)
	{
		tmp = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = tmp;
		i++;
	}
}
//main for testing
/*
int	main(void)
{
	int	s[] = {1,2,3,4,5};
	int loop;
	
	for(loop = 0; loop < 5; loop++)
     		 printf("%d ", s[loop]);
     	printf("\n");
     		 
	ft_rev_int_tab(s,5);

  	 for(loop = 0; loop < 5; loop++)
     		 printf("%d ", s[loop]);
}*/
