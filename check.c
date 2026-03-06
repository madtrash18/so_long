/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 21:27:32 by djang             #+#    #+#             */
/*   Updated: 2024/08/03 21:27:35 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	check_input(int argc, char *argv[])
{
	int	len;

	if (argc != 2)
	{
		ft_putstr_fd("Please, check argument", 1);
		exit(1);
	}
	len = ft_strlen(argv[1]);
	if (len < 5)
	{
		ft_putstr_fd("Please, check your file extension", 1);
		exit(1);
	}
	if (argv[1][len - 1] != 'r' && argv[1][len - 2] != 'e' && \
	argv[1][len - 3] != 'b' && argv[1][len - 4] != '.')
	{
		ft_putstr_fd("Please, check your file extension", 1);
		exit(1);
	}
}

int	check_component(char **map, t_game *game)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'P')
				game->component.player_count++;
			else if (map[i][j] == 'C')
				game->component.collectable_count++;
			else if (map[i][j] == 'E')
				game->component.exit_count++;
			else if (!(map[i][j] == '1' || map[i][j] == '0'))
				error(3, map);
			j++;
		}
		i++;
	}
	if (game->component.player_count != 1 || \
	game->component.collectable_count < 1 || game->component.exit_count != 1)
		error(4, map);
	return (1);
}

int	check_map(char **map, t_game *game)
{
	int	i;

	i = 0;
	game->line = 0;
	while (map[game->line])
		game->line++;
	game->index = ft_strlen(map[0]);
	while (i < game->line)
	{
		if (game->index != (int)ft_strlen(map[i]))
			error(1, map);
		if (map[i][0] != '1' || map[i][game->index - 1] != '1')
			error(2, map);
		i++;
	}
	i = 0;
	while (i < game->index)
	{
		if (map[0][i] != '1' || map[game->line - 1][i] != '1')
			error(2, map);
		i++;
	}
	check_component(map, game);
	return (1);
}
