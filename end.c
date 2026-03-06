/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   end.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 23:10:18 by djang             #+#    #+#             */
/*   Updated: 2024/08/03 23:10:26 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	end_game(t_game *game)
{
	int	i;

	i = 0;
	write(1, "YOU WIN\n", 8);
	mlx_destroy_image(game->mlx, game->img.img_collect);
	mlx_destroy_image(game->mlx, game->img.img_exit);
	mlx_destroy_image(game->mlx, game->img.img_fense);
	mlx_destroy_image(game->mlx, game->img.img_player);
	mlx_destroy_image(game->mlx, game->img.img_tile);
	mlx_destroy_window(game->mlx, game->win);
	mlx_destroy_display(game->mlx);
	free(game->mlx);
	while (i < game->line)
	{
		free(game->map[i]);
		i++;
	}
	free(game->map);
	exit(0);
}

void	end_game_with_esc(t_game *game)
{
	int	i;

	i = 0;
	ft_putstr_fd("User pressed esc", 1);
	mlx_destroy_image(game->mlx, game->img.img_collect);
	mlx_destroy_image(game->mlx, game->img.img_exit);
	mlx_destroy_image(game->mlx, game->img.img_fense);
	mlx_destroy_image(game->mlx, game->img.img_player);
	mlx_destroy_image(game->mlx, game->img.img_tile);
	mlx_destroy_window(game->mlx, game->win);
	mlx_destroy_display(game->mlx);
	free(game->mlx);
	while (i < game->line)
	{
		free(game->map[i]);
		i++;
	}
	free(game->map);
	exit(0);
}

void	end_game_wiht_fail(char **map)
{
	int	i;

	i = 0;
	while (map[i])
	{
		free(map[i]);
		i++;
	}
	free(map);
	exit(1);
}

int	close_window(t_game *game)
{
	int	i;

	i = 0;
	ft_putstr_fd("User closed window", 1);
	mlx_destroy_image(game->mlx, game->img.img_collect);
	mlx_destroy_image(game->mlx, game->img.img_exit);
	mlx_destroy_image(game->mlx, game->img.img_fense);
	mlx_destroy_image(game->mlx, game->img.img_player);
	mlx_destroy_image(game->mlx, game->img.img_tile);
	mlx_destroy_window(game->mlx, game->win);
	mlx_destroy_display(game->mlx);
	free(game->mlx);
	while (i < game->line)
	{
		free(game->map[i]);
		i++;
	}
	free(game->map);
	exit(0);
}
