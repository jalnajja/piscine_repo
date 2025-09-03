/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jalnajja <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 15:08:34 by jalnajja          #+#    #+#             */
/*   Updated: 2025/05/01 15:08:35 by jalnajja         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int		i;

	i = 0;
	while (s1[i] == s2[i] && s1[i])
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

void	ft_putstr(char *str)
{
	int	l;

	l = 0;
	while (str[l] != '\0')
		l++;
	write(1, str, l);
}

void	reverse(int argc, char *argv[])
{
	char	*temp;
	int		j;
	int		done;

	j = 1;
	done = 1;
	while (done)
	{
		done = 0;
		j = 1;
		while (j < argc - 1)
		{
			if (((ft_strcmp(argv[j + 1], argv[j])) < 0))
			{
				temp = argv[j + 1];
				argv[j + 1] = argv[j];
				argv[j] = temp;
				done = 1;
			}
			j++;
		}
	}
}

int	main(int argc, char *argv[])
{
	int	i;

	i = 1;
	reverse(argc, argv);
	while (i < argc)
	{
		ft_putstr(argv[i]);
		write(1, "\n", 1);
		i++;
	}
}
