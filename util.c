/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   util.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 21:21:46 by djang             #+#    #+#             */
/*   Updated: 2024/08/03 21:21:54 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	my_strchr(char **str, int c, int *y, int *x)
{
	int	i;
	int	line;

	line = 0;
	while (str[line])
	{
		i = 0;
		while (str[line][i] && str[line][i] != c)
			i++;
		if (str[line][i] == c)
		{
			*x = i;
			*y = line;
			return ;
		}
		line++;
	}
}

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	write(fd, s, i);
}

void	ft_putnbr_fd(int n, int fd)
{
	if (n == -2147483648)
		write(fd, "-2147483648", 11);
	else if (n < 0 && n > -2147483648)
	{
		n = n * -1;
		write(fd, "-", 1);
		ft_putnbr_fd(n, fd);
	}
	else if (n >= 10)
	{
		ft_putnbr_fd(n / 10, fd);
		ft_putnbr_fd(n % 10, fd);
	}
	else
	{
		n += 48;
		write(fd, &n, 1);
	}
}

void	print_movement(t_game *game)
{
	write(1, "MOVE : ", 7);
	ft_putnbr_fd(game->movement_count, 1);
	write(1, "\n", 1);
}
