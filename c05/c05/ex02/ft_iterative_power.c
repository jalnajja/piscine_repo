/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 20:31:50 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/28 20:31:51 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	result;

	i = 0;
	result = 1;
	while (i < power)
	{
		result *= nb;
		power --;
	}
	if (power < 0)
		return (0);
	if (power == 0 && nb == 0)
		return (1);
	return (result);
}
/*
int main ()
{
	printf("%d\n",ft_iterative_power(2,3));
	printf("%d\n",ft_iterative_power(6,4));
	printf("%d\n",ft_iterative_power(0,0));
	printf("%d\n",ft_iterative_power(1,-2));
}*/
