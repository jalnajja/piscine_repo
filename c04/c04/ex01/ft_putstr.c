/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/27 16:23:11 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/27 16:23:13 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <unistd.h>

void	ft_putstr(char *str)
{
	int	l;

	l = 0;
	while (str[l] != '\0')
		l++;
	write(1, str, l);
}
// main for testing
/*
int	main(void)
{
	char	x[] = "hellooo world hehe";

	ft_putstr(x);
	return (0);
}*/
