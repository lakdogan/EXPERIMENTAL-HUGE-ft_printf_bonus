/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_all_formats_ds_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:42:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 00:34:47 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_options_bonus/options_bonus.h"

// initializes all format data structs
void	init_all_formats(t_data *data)
{
	init_precision(data);
	init_width(data);
}

// resets all format data structs
void	reset_all_formats(t_data *data)
{
	init_all_formats(data);
}
