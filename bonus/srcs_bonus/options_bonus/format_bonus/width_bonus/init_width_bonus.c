/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_width_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:48:29 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/19 20:49:01 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_options_bonus/options_bonus.h"

// sets width value to default
void	init_width_value(t_data *data)
{
	data->opt_format.width.value = ZERO_VALUE;
}

// initializes width format data
void	init_width(t_data *data)
{
	deactivate_width(data);
	init_width_value(data);
	data->opt_format.width.print_amount = ZERO_VALUE;
}

// resets width format data
void	reset_width(t_data *data)
{
	init_width(data);
}
