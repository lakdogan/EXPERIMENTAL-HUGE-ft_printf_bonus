/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_low_hex_ds_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:01:28 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/20 19:20:04 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_spec_bonus/specs_bonus.h"

// resets lowercase hex specifier flag
void	reset_low_hex_flag(t_data *data)
{
	data->spec.low_hex.flag.active = false;
}

// initializes lowercase hex specifier data
void	init_low_hex_ds(t_data *data)
{
	data->spec.low_hex.value = 0;
	data->spec.low_hex.len = 0;
	data->spec.low_hex.pidx = 0;
	reset_low_hex_flag(data);
}
