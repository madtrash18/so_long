# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: djang <djang@student.42gyeongsan.kr>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/08/04 02:55:15 by djang             #+#    #+#              #
#    Updated: 2024/08/04 02:55:17 by djang            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CCFLAGS = -Wall -Wextra -Werror

NAME = so_long
MLX = -L minilibx-linux -lmlx -lXext -lX11

SRCS = ./check.c ./end.c ./error.c ./ft_split.c ./init.c ./map.c ./movement.c\
 ./so_long.c ./util.c ./valid.c ./get/get_next_line.c\
 ./get/get_next_line_utils.c

OBJS = $(SRCS:.c=.o)

all : lib
	$(MAKE) $(NAME)

lib : 
	$(MAKE) -C minilibx-linux/

$(NAME) : $(OBJS) 
	$(CC) $(CCFLAGS) $(OBJS) -o $(NAME) $(MLX)

clean :
	rm -rf $(OBJS) 
	$(MAKE) clean -C minilibx-linux/

fclean : clean
	rm -rf $(NAME) 

re : fclean all

.PHONY : all clean fclean re bonus

