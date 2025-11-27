/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_string_ds_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:07:35 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 23:28:29 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_spec_bonus/specs_bonus.h"

// resets string specifier flag
void	reset_string_flag(t_data *data)
{
	data->spec.string.flag.active = false;
}

// initializes string specifier data struct
void	init_string_ds(t_data *data)
{
	data->spec.string.len = 0;
	data->spec.string.value = NULL;
	data->spec.string.flag.active = false;
	reset_string_flag(data);
}
