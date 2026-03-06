/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/03 23:37:45 by djang             #+#    #+#             */
/*   Updated: 2024/08/03 23:37:47 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	free_visited(int **visited)
{
	int	i;

	i = 0;
	if (visited == NULL)
		return ;
	while (visited[i])
	{
		free(visited[i]);
		i++;
	}
	free(visited);
}

int	**init_path_inner(int **visited, t_game *game)
{
	int	i;
	int	j;

	i = 0;
	while (i < game-> line)
	{
		visited[i] = (int *)malloc((sizeof(int)) * game->index);
		if (!visited[i])
		{
			free_visited(visited);
			return (0);
		}
		j = 0;
		while (j < game->index)
		{
			visited[i][j] = 0;
			j++;
		}
		i++;
	}
	visited[game->line] = NULL;
	return (visited);
}

int	**init_path(t_game *game)
{
	int	**visited;

	visited = (int **)malloc(sizeof(int *) * (game->line + 1));
	if (!visited)
		return (0);
	return (init_path_inner(visited, game));
}

void	dfs(t_game *game, t_mappath *valid, int y, int x)
{
	int			i;
	const int	direction_x[4] = {0, 0, 1, -1};
	const int	direction_y[4] = {1, -1, 0, 0};
	int			new_x;
	int			new_y;

	valid->visited[y][x] = 1;
	if (game->map[y][x] == 'C')
		valid->collect--;
	if (game->map[y][x] == 'E')
	{
		game->valid_path = 1;
		return ;
	}
	i = 0;
	while (i < 4)
	{
		new_x = x + direction_x[i];
		new_y = y + direction_y[i];
		if (game->map[new_y][new_x] != '1' && !valid->visited[new_y][new_x])
			dfs(game, valid, new_y, new_x);
		i++;
	}
}

int	valid_map(t_game *game)
{
	t_mappath	valid;

	valid.collect = game->component.collectable_count;
	valid.visited = init_path(game);
	if (valid.visited == NULL)
		return (0);
	valid.x = game->player.x;
	valid.y = game->player.y;
	dfs(game, &valid, valid.y, valid.x);
	if (!game->valid_path || valid.collect > 0)
	{
		free_visited(valid.visited);
		error_valid(game);
	}
	free_visited(valid.visited);
	return (1);
}
