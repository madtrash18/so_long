/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 21:33:25 by djang             #+#    #+#             */
/*   Updated: 2024/08/03 21:33:29 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

char	**get_map(int fd)
{
	char	**map;
	char	*line;
	char	*new_line;
	char	*temp;

	new_line = get_next_line(fd);
	if (!new_line)
		return (0);
	line = ft_strdup("");
	while (new_line)
	{
		temp = line;
		line = ft_strjoin(line, new_line);
		free(new_line);
		free(temp);
		new_line = get_next_line(fd);
	}
	map = ft_split(line, '\n');
	free(line);
	return (map);
}

void	map_init_inner(t_game *game, int i, int j)
{
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j])
		{
			if (game->map[i][j] == '1')
				mlx_put_image_to_window(game->mlx, game->win, \
				game->img.img_fense, j * TILE_SIZE, i * TILE_SIZE);
			else if (game->map[i][j] == 'P')
				mlx_put_image_to_window(game->mlx, game->win, \
				game->img.img_player, j * TILE_SIZE, i * TILE_SIZE);
			else if (game->map[i][j] == 'C')
				mlx_put_image_to_window(game->mlx, game->win, \
				game->img.img_collect, j * TILE_SIZE, i * TILE_SIZE);
			else if (game->map[i][j] == 'E')
				mlx_put_image_to_window(game->mlx, game->win, \
				game->img.img_exit, j * TILE_SIZE, i * TILE_SIZE);
			else
				mlx_put_image_to_window(game->mlx, game->win, \
				game->img.img_tile, j * TILE_SIZE, i * TILE_SIZE);
			j++;
		}
		i++;
	}
}

void	map_init(t_game *game)
{
	int		i;
	int		j;

	i = 0;
	j = 0;
	map_init_inner(game, i, j);
}
