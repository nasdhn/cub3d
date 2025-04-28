/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nasdhn <nasdhn@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/28 13:47:20 by nasdhn            #+#    #+#             */
/*   Updated: 2025/04/28 14:12:42 by nasdhn           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int main(int argc, char **argv)
{
	char **map;
	if (argc != 2)
		return (1);
	if (checkmap(map) == 0)
	{
		free_all();
		return (1);
	}
	init_mlx();
	main_loop();
}