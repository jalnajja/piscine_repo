/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 19:05:23 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/28 19:05:24 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	result;

	i = 0;
	result = 1;
	while (i < nb)
	{
		result *= nb ;
		nb --;
	}
	if (nb < 0)
		return (0);
	return (result);
}
/*
int main ()
{
	printf("%d\n",ft_iterative_factorial(3));
	printf("%d\n",ft_iterative_factorial(6));
	printf("%d\n",ft_iterative_factorial(7));
	printf("%d\n",ft_iterative_factorial(0));
	printf("%d\n",ft_iterative_factorial(1));
	printf("%d\n",ft_iterative_factorial(-1));
}*/
