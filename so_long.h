/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/02 22:43:03 by djang             #+#    #+#             */
/*   Updated: 2024/08/02 22:43:05 by djang            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "minilibx-linux/mlx.h"
# include "get/get_next_line.h"
# include <stdio.h>
# include <fcntl.h>
# include <stdlib.h>

# define TILE_SIZE			32
# define KEY_ESC			0xff1b
# define KEY_W				0x0077
# define KEY_S				0x0073
# define KEY_A				0x0061
# define KEY_D				0x0064
# define KEY_EXIT			17

typedef struct s_player
{
	int	x;
	int	y;
}	t_player;

typedef struct s_img
{
	void	*img_fense;
	void	*img_tile;
	void	*img_player;
	void	*img_collect;
	void	*img_exit;
}	t_img;

typedef struct s_component
{
	int	player_count;
	int	collectable_count;
	int	exit_count;
}	t_component;

typedef struct s_mappath
{
	int	y;
	int	x;
	int	collect;
	int	**visited;
}	t_mappath;

typedef struct s_game
{
	void		*mlx;
	void		*win;
	int			index;
	int			line;
	t_player	player;
	t_img		img;
	t_component	component;
	char		**map;
	int			valid_path;
	int			movement_count;
}	t_game;

/*util.c*/
void	my_strchr(char **str, int c, int *y, int *x);
void	ft_putstr_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);
void	print_movement(t_game *game);
/*check.c*/
void	check_input(int argc, char *argv[]);
int		check_component(char **map, t_game *game);
int		check_map(char **map, t_game *game);
/*map.c*/
char	**get_map(int fd);
void	map_init_inner(t_game *game, int i, int j);
void	map_init(t_game *game);
/*movement.c*/
void	move_w(t_game *game);
void	move_s(t_game *game);
void	move_a(t_game *game);
void	move_d(t_game *game);
int		key_press(int keycode, t_game *game);
/*init.c*/
void	image_init(t_game *game);
void	component_init(t_game *game);
void	game_init(t_game *game);
void	param_init(t_game *game);
/*error.c*/
void	error(int i, char **map);
void	error_valid(t_game *game);
/*end.c*/
void	end_game(t_game *game);
void	end_game_with_esc(t_game *game);
void	end_game_wiht_fail(char **map);
int		close_window(t_game *game);
/*ft_split.c*/
char	**ft_split(char const *s, char c);
/*valid.c*/
void	free_visited(int **visited);
int		**init_path_inner(int **visited, t_game *game);
int		**init_path(t_game *game);
void	dfs(t_game *game, t_mappath *valid, int y, int x);
int		valid_map(t_game *game);

#endif
