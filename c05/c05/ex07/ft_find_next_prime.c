/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/29 12:43:28 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/29 12:43:29 by jalnajja         ###   ########.fr       */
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

int	ft_find_next_prime(int nb)
{
	int	i;

	i = nb;
	if (nb < 0)
		return (0);
	while (1)
	{
		if (ft_is_prime(i))
			break ;
		i++;
	}
	return (i);
}
/*
int main ()
{
	printf("%d\n",ft_find_next_prime(2));
	printf("%d\n",ft_find_next_prime(15));
	printf("%d\n",ft_find_next_prime(55));
	printf("%d\n",ft_find_next_prime(-1));
	printf("%d\n",ft_find_next_prime(1));
}*/
