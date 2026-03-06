/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/04 00:14:53 by djang             #+#    #+#             */
/*   Updated: 2024/08/04 00:14:56 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	main(int argc, char *argv[])
{
	t_game	game;
	int		fd;
	char	**temp;

	check_input(argc, argv);
	fd = open(argv[1], O_RDONLY);
	temp = get_map(fd);
	close(fd);
	component_init(&game);
	check_map(temp, &game);
	game.map = temp;
	my_strchr(game.map, 'P', &game.player.y, &game.player.x);
	game.valid_path = 0;
	valid_map(&game);
	game_init(&game);
	image_init(&game);
	map_init(&game);
	param_init(&game);
	mlx_hook(game.win, 2, (1L << 0), &key_press, &game);
	mlx_hook(game.win, KEY_EXIT, (1L << 17), &close_window, &game);
	mlx_loop(game.mlx);
	return (0);
}
