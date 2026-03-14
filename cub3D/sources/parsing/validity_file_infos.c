/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validity_file_infos.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ankim <ankim@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 18:59:25 by rabi-aka          #+#    #+#             */
/*   Updated: 2026/03/14 12:41:55 by ankim            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3D.h"

bool	check_all_infos(t_game *game)
{
	if (game->assets.east && game->assets.north \
		&& game->assets.south && game->assets.west \
		&& game->assets.ceiling_flag == 1 && game->assets.floor_flag == 1)
		return (TRUE);
	return (FALSE);
}

static bool	check_double_infos(char *s, t_game *game)
{
	if (!ft_strcmp(s, "NO") && game->assets.north)
		return (TRUE);
	if (!ft_strcmp(s, "SO") && game->assets.south)
		return (TRUE);
	if (!ft_strcmp(s, "WE") && game->assets.west)
		return (TRUE);
	if (!ft_strcmp(s, "EA") && game->assets.east)
		return (TRUE);
	if (!ft_strcmp(s, "C") && game->assets.ceiling_flag)
		return (TRUE);
	if (!ft_strcmp(s, "F") && game->assets.floor_flag)
		return (TRUE);
	return (FALSE);
}

static bool	check_textures_and_colors_validity(char **split_copy, t_game *game)
{
	if (!is_color_line(split_copy[0]) && !is_texture_line(split_copy[0]))
		return (print_error(INV_PARAM), FALSE);
	if (check_double_infos(split_copy[0], game))
		return (print_error(DOUBLE), FALSE);
	if (is_texture_line(split_copy[0]) \
		&& !check_textures_line(split_copy, game))
		return (FALSE);
	else if (is_color_line(split_copy[0]) \
		&& !check_color_line(split_copy, game))
		return (FALSE);
	return (TRUE);
}

bool	check_textures_and_colors(t_game *game)
{
	char	*copy;
	char	**split_copy;
	int		i;

	i = 0;
	while (i < 6)
	{
		copy = get_map_line(game, -1, 0);
		split_copy = ft_split(copy);
		if (split_copy && split_copy[0])
		{
			if (!check_textures_and_colors_validity(split_copy, game))
				return (free(copy), free_2d_array(split_copy), FALSE);
		}
		free(copy);
		free_2d_array(split_copy);
		game->map.start++;
		i++;
	}
	if (!check_all_infos(game))
		return (print_error(MISSING_INFO), FALSE);
	return (TRUE);
}
