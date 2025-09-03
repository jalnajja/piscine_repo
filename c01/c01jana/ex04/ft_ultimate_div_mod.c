/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/19 17:46:54 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/19 17:46:57 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	if (*a != 0)
	{	
		int x;
		//int *ptr = &x;
		
		x = *a / *b;
		*b = *a % *b;
		*a = x;
	}
	else
	{
		*a = 0;
		*b = 0;
	}
}
//main for testing
/*
int	main(void)
{
	int	x;
	int	y;

	x = 9;
	y = 2;
	ft_ultimate_div_mod (&x, &y);
	if (x == 4 && y == 1)
		write(1, "pass", 4);
}
*/
