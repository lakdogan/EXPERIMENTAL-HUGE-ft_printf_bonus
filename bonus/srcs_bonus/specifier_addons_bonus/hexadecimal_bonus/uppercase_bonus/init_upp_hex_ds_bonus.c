/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_upp_hex_ds_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:03:39 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/20 19:19:16 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_spec_bonus/specs_bonus.h"

// resets uppercase hex specifier flag
void	reset_upp_hex_flag(t_data *data)
{
	data->spec.upp_hex.flag.active = false;
}

// initializes uppercase hex specifier data
void	init_upp_hex_ds(t_data *data)
{
	data->spec.upp_hex.value = 0;
	data->spec.upp_hex.len = 0;
	data->spec.upp_hex.pidx = 0;
	reset_upp_hex_flag(data);
}
