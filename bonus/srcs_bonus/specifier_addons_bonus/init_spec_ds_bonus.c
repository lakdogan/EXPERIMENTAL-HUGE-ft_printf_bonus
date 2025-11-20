/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_spec_ds_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 20:31:28 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/20 19:18:48 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../includes_spec_bonus/specs_bonus.h"

// initializes all specifier data structs
void	init_all_specs(t_data *data)
{
	data->specifier.type = REMOVE_FLAG;
	init_char_ds(data);
	init_decimal_ds(data);
	init_low_hex_ds(data);
	init_upp_hex_ds(data);
	init_pointer_ds(data);
	init_string_ds(data);
	init_unsigned_int_ds(data);
}

// resets all specifier data structs
void	reset_all_specs(t_data *data)
{
	init_all_specs(data);
}
