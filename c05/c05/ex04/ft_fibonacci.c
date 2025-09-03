/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 20:45:52 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/28 20:45:53 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_fibonacci(int index)
{
	int	result;

	result = 0;
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	if (index < 0)
		return (-1);
	if (index > 0)
	{
		result = ft_fibonacci(index - 1) + ft_fibonacci(index - 2);
	}
	return (result);
}
/*
int main ()
{
	printf("%d\n",ft_fibonacci(3));
	printf("%d\n",ft_fibonacci(6));
	printf("%d\n",ft_fibonacci(7));
	printf("%d\n",ft_fibonacci(0));
	printf("%d\n",ft_fibonacci(-1));
	printf("%d\n",ft_fibonacci(1));
}*/
