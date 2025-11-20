/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_pointer_ds_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:05:46 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/20 19:19:46 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// resets pointer specifier flag
void	reset_pointer_flag(t_data *data)
{
	data->spec.pointer.flag.active = false;
}

// initializes pointer specifier data struct
void	init_pointer_ds(t_data *data)
{
	data->spec.pointer.value = 0;
	data->spec.pointer.len = 0;
	data->spec.pointer.pidx = 0;
	reset_pointer_flag(data);
}
