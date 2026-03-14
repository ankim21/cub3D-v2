/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_msg.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ankim <ankim@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 18:57:41 by rabi-aka          #+#    #+#             */
/*   Updated: 2026/03/14 12:09:08 by ankim            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ERROR_MSG_H
# define ERROR_MSG_H

# define FAIL_MAL "Memory allocation failed\n"
# define EMPTY_FILE "File is empty\n"
# define NO_MAP "Map is missing\n"
# define SIZ_MAP "Map is too small\n"
# define NO_PATH "Texture path is missing\n"
# define W_PATH "Texture file not found\n"
# define CODE_COL "Invalid color value\n"
# define MISSING_INFO "Missing required info\n"
# define INV_PARAM "Unknown identifier in file\n"
# define DOUBLE "Duplicate identifier found\n"
# define GARB "Invalid character in file\n"
# define PLAYER "Map must have exactly one player\n"
# define MISS_WALLS "Map is not closed by walls\n"
# define EMPTY_LINE "Empty line found inside map\n"
# define MLX_INIT "Failed to init mlx\n"
# define MLX_WIN "Failed to open window\n"
# define ERR_IMG_LOAD "Failed to load texture\n"
# define NB_ARGS "Usage: ./cub3D <map.cub>\n"
# define EXT "File must have .cub extension\n"
# define MAP_OPEN "Cannot open map file\n"

#endif