/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 21:02:34 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/28 21:02:35 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	i;

	i = 0;
	if (nb < 0)
		return (0);
	while (i < nb)
	{
		if ((i * i) == nb)
			return (i);
		i++;
	}
	return (0);
}
/*
int main ()
{
	printf("%d\n",ft_sqrt(9));
	printf("%d\n",ft_sqrt(4));
	printf("%d\n",ft_sqrt(49));
	printf("%d\n",ft_sqrt(7));
	printf("%d\n",ft_sqrt(0));
	printf("%d\n",ft_sqrt(-1));
}*/
