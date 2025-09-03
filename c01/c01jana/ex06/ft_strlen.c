/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/19 17:47:31 by jalnajja          #+#    #+#             */
/*   Updated: 2025/04/19 17:47:33 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	l;

	l = 0;
	while (str[l] != '\0')
		l++;
	return (l);
}
// main for testing
/*
int	main(void)
{
	char	x[] = "hellooo";

	if (ft_strlen(x) == 7)
		write(1, "pass", 4);
	return (0);
}*/
