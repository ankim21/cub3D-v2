# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rabi-aka <rabi-aka@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/28 18:41:05 by rabi-aka          #+#    #+#              #
#    Updated: 2026/03/13 20:02:01 by rabi-aka         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= cub3D
SRC_DIR		= sources
OBJS_DIR	= build
LIBFT_DIR	= libft
MLX_DIR		= minilibx-linux
MLX_FLAGS	= -L$(MLX_DIR) -lmlx_Linux -lXext -lX11 -lm
LIB_MLX		= make -C $(MLX_DIR)
LIBS		= -lft
SRC_EXT		= c
SRCS		=	main.c\
				$(SRC_DIR)/cleaning/free_game.c\
				$(SRC_DIR)/utilities/get_next_line.c\
				$(SRC_DIR)/utilities/utils.c\
				$(SRC_DIR)/utilities/utils_spaces.c\
				$(SRC_DIR)/parsing/validity_args.c\
				$(SRC_DIR)/parsing/validity_file.c\
				$(SRC_DIR)/parsing/validity_file_infos.c\
				$(SRC_DIR)/parsing/validity_file_infos_colors.c\
				$(SRC_DIR)/parsing/validity_file_infos_textures.c\
				$(SRC_DIR)/parsing/validity_file_map.c\
				$(SRC_DIR)/parsing/validity_map_infos.c\
				$(SRC_DIR)/rendering/init_dda.c\
				$(SRC_DIR)/rendering/launch_mlx.c\
				$(SRC_DIR)/rendering/raycasting.c\
				$(SRC_DIR)/rendering/render.c\
				$(SRC_DIR)/rendering/textures.c\
				$(SRC_DIR)/player/move.c\
				$(SRC_DIR)/player/rotations.c\

OBJS		= $(patsubst %.$(SRC_EXT),$(OBJS_DIR)/%.o,$(SRCS))
RM			= -rm -rf
ECHO		= echo
RED			= "\033[01;31m"
DEFAULT		= "\033[00;39m"
CC			= gcc
CFLAGS		= -Wall -Wextra -Werror -g3
INC			= -Iinclude -I$(MLX_DIR)
LIBFT		=	$(LIBFT_DIR)/libft.a
LIBFT_FLAGS	=	-L $(LIBFT_DIR)

all : $(NAME)

$(LIBFT):
	@make -s -C $(LIBFT_DIR)

$(NAME) : $(LIBFT) $(OBJS)
	@$(ECHO) $(RED) "Module files compiled." $(DEFAULT)
	@make -s -C $(MLX_DIR)
	$(CC) $(OBJS) $(LIBFT) $(MLX_FLAGS) -o $(NAME)
	@$(ECHO) $(RED) "Compilation completed." $(DEFAULT)

$(OBJS_DIR)/%.o : %.$(SRC_EXT)
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) $(INC) -c -o $@ $<

clean :
	$(RM) $(OBJS)
	@$(ECHO) $(RED) "Module files removed." $(DEFAULT)
	@make -s -C $(LIBFT_DIR) clean
	@$(ECHO) $(RED) "Libft files removed." $(DEFAULT)

fclean : clean
	$(RM) $(NAME)
	@$(ECHO) $(RED) "Exec files removed." $(DEFAULT)
	@make -s -C $(LIBFT_DIR) fclean
	@$(MAKE) -C $(MLX_DIR) clean
	@$(ECHO) $(RED) "Mlx is cleaned." $(DEFAULT)

re : fclean all

.PHONY : all fclean clean re