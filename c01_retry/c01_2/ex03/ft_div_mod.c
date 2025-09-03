/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/19 17:46:39 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/19 17:46:42 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	if (a != 0)
	{
		*div = a / b;
		*mod = a % b;
	}
	else
	{
		*div = 0;
		*mod = 0;
	}
}
//main for testing
/*
int	main(void)
{
	int	x;
	int	y;
	int	d;
	int	m;

	x = 9;
	y = 2;
	ft_div_mod (x, y, &d, &m);
	if (d == 4 && m == 1)
		write(1, "pass", 4);
}
*/
