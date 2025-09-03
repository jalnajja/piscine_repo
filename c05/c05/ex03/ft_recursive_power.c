/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 20:42:09 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/28 20:42:10 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_recursive_power(int nb, int power)
{
	int	result;

	result = 1;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	if (power > 0)
	{
		result = nb * ft_recursive_power(nb, power - 1);
	}
	return (result);
}
/*
int main ()
{
	printf("%d\n",ft_recursive_power(2,3));
	printf("%d\n",ft_recursive_power(6,4));
	printf("%d\n",ft_recursive_power(0,0));
	printf("%d\n",ft_recursive_power(1,-2));
}*/
