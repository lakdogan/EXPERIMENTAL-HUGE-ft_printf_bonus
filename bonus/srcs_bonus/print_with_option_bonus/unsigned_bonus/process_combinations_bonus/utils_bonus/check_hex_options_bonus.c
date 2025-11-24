/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_hex_options_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 21:34:50 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/24 22:26:29 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// returns true if width > length of the unsigned integer
bool	width_value_is_greater_then_unsigned_int_len(t_data *data)
{
	return (data->opt_format.width.value > data->spec.unsigned_int.len);
}

// returns true if width padding should be applied for '%u'
bool	is_space_for_width_option_unsigned(t_data *data)
{
	return (width_value_is_greater_then_precision_value(data)
		&& width_value_is_greater_then_unsigned_int_len(data));
}

// returns true if precision is greater than the length of the unsigned integer
bool	precision_value_is_greater_then_unsigned_int_len(t_data *data)
{
	return (data->opt_format.precision.value > data->spec.unsigned_int.len);
}
