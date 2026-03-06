/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 22:02:22 by djang             #+#    #+#             */
/*   Updated: 2024/08/03 22:02:24 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	component_init(t_game *game)
{
	game->component.collectable_count = 0;
	game->component.exit_count = 0;
	game->component.player_count = 0;
}

void	image_init(t_game *game)
{
	int	img_width;
	int	img_height;

	game->img.img_fense = mlx_xpm_file_to_image(game->mlx, "temp/fyou.xpm", \
	&img_width, &img_height);
	game->img.img_player = mlx_xpm_file_to_image(game->mlx, "temp/minions.xpm", \
	&img_width, &img_height);
	game->img.img_tile = mlx_xpm_file_to_image(game->mlx, "temp/tile.xpm", \
	&img_width, &img_height);
	game->img.img_collect = mlx_xpm_file_to_image(game->mlx, "temp/banana.xpm", \
	&img_width, &img_height);
	game->img.img_exit = mlx_xpm_file_to_image(game->mlx, "temp/exit.xpm", \
	&img_width, &img_height);
}

void	game_init(t_game *game)
{
	game->mlx = mlx_init();
	game->win = mlx_new_window(game->mlx, \
	game->index * 32, game->line * 32, "SO_LONG");
}

void	param_init(t_game *game)
{
	game->movement_count = 0;
}
