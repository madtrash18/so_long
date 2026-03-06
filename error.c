/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 23:05:43 by djang             #+#    #+#             */
/*   Updated: 2024/08/03 23:05:45 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	error(int i, char **map)
{
	if (i == 1)
	{
		ft_putstr_fd("Your map is Not Rectangle", 1);
		end_game_wiht_fail(map);
		exit(1);
	}
	if (i == 2)
	{
		ft_putstr_fd("Your map is NOT surrounded \"1\"", 1);
		end_game_wiht_fail(map);
		exit(1);
	}
	if (i == 3)
	{
		ft_putstr_fd("Your map has not acceptable things", 1);
		end_game_wiht_fail(map);
		exit(1);
	}
	if (i == 4)
	{
		ft_putstr_fd("Your component is Not enough", 1);
		end_game_wiht_fail(map);
		exit(1);
	}
}

void	error_valid(t_game *game)
{
	int	i;

	i = 0;
	while (i < game->line)
	{
		free(game->map[i]);
		i++;
	}
	free(game->map);
	ft_putstr_fd("you map is not valid", 1);
	exit(1);
}
