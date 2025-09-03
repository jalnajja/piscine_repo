/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 12:27:33 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/29 12:27:34 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_is_prime(int nb)
{
	int	i;
	int	counter;

	i = 1;
	counter = 0;
	if (nb <= 1)
		return (0);
	while (i <= nb)
	{
		if ((nb % i) == 0)
			counter ++;
		i++;
	}
	if (counter <= 2)
		return (1);
	return (0);
}
/*
int main ()
{
	printf("primes:\n%d\n",ft_is_prime(37));
	printf("%d\n",ft_is_prime(2));
	printf("nonprimes:\n%d\n",ft_is_prime(6));
	printf("%d\n",ft_is_prime(55));
	printf("0 and 1 and negatives:\n%d\n",ft_is_prime(0));
	printf("%d\n",ft_is_prime(-1));
	printf("%d\n",ft_is_prime(1));
}*/
