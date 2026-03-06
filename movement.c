/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movement.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 21:35:32 by djang             #+#    #+#             */
/*   Updated: 2024/08/03 21:35:34 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	move_w(t_game *game)
{
	if (game->map[game->player.y - 1][game->player.x] == '1')
		return ;
	if (game->map[game->player.y - 1][game->player.x] == 'E' && \
	game->component.collectable_count != 0)
		return ;
	game->map[game->player.y][game->player.x] = '0';
	game->player.y--;
	game->movement_count++;
	print_movement(game);
	if (game->map[game->player.y][game->player.x] == 'C')
		game->component.collectable_count--;
	if (game->map[game->player.y][game->player.x] == 'E' && \
	game->component.collectable_count == 0)
		end_game(game);
	game->map[game->player.y][game->player.x] = 'P';
}

void	move_s(t_game *game)
{
	if (game->map[game->player.y + 1][game->player.x] == '1')
		return ;
	if (game->map[game->player.y + 1][game->player.x] == 'E' && \
	game->component.collectable_count != 0)
		return ;
	game->map[game->player.y][game->player.x] = '0';
	game->player.y++;
	game->movement_count++;
	print_movement(game);
	if (game->map[game->player.y][game->player.x] == 'C')
		game->component.collectable_count--;
	if (game->map[game->player.y][game->player.x] == 'E' && \
	game->component.collectable_count == 0)
		end_game(game);
	game->map[game->player.y][game->player.x] = 'P';
}

void	move_a(t_game *game)
{
	if (game->map[game->player.y][game->player.x - 1] == '1')
		return ;
	if (game->map[game->player.y][game->player.x - 1] == 'E' && \
	game->component.collectable_count != 0)
		return ;
	game->map[game->player.y][game->player.x] = '0';
	game->player.x--;
	game->movement_count++;
	print_movement(game);
	if (game->map[game->player.y][game->player.x] == 'C')
		game->component.collectable_count--;
	if (game->map[game->player.y][game->player.x] == 'E' && \
	game->component.collectable_count == 0)
		end_game(game);
	game->map[game->player.y][game->player.x] = 'P';
}

void	move_d(t_game *game)
{
	if (game->map[game->player.y][game->player.x + 1] == '1')
		return ;
	if (game->map[game->player.y][game->player.x + 1] == 'E' && \
	game->component.collectable_count != 0)
		return ;
	game->map[game->player.y][game->player.x] = '0';
	game->player.x++;
	game->movement_count++;
	print_movement(game);
	if (game->map[game->player.y][game->player.x] == 'C')
		game->component.collectable_count--;
	if (game->map[game->player.y][game->player.x] == 'E' && \
	game->component.collectable_count == 0)
		end_game(game);
	game->map[game->player.y][game->player.x] = 'P';
}

int	key_press(int keycode, t_game *game)
{
	if (keycode == KEY_W && game->player.y > 0)
		move_w(game);
	else if (keycode == KEY_S && game->player.y < game->line - 1)
		move_s(game);
	else if (keycode == KEY_A && game->player.x > 0)
		move_a(game);
	else if (keycode == KEY_D && game->player.x < game->index - 1)
		move_d(game);
	else if (keycode == KEY_ESC)
		end_game_with_esc(game);
	map_init(game);
	return (0);
}
