/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 16:18:02 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/18 16:18:04 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_is_negative(int n)
{
	int	x;

	if (n < 0)
	{
		x = 78;
	}
	else
	{
		x = 80;
	}
	write(1, &x, 1);
}
//for testing not for subbmetion
/*int	main(void)
{
	ft_is_negative(-5);
	ft_is_negative(5);
	return (0);
}*/
