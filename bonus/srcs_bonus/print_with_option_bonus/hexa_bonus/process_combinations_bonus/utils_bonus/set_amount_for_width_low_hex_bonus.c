/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_amount_for_width_low_hex_bonus.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 21:53:05 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/21 22:30:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// Init width amount based on hex length
void	init_width_print_amount_low_hex(t_data *data)
{
	if (data->opt_format.width.value >= data->spec.low_hex.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.low_hex.len;
}

// Subtract "0x" prefix space if '#' is active
void	apply_hash_adjustment_low_hex(t_data *data)
{
	if (hashtag_is_active(data)
		&& data->opt_format.width.print_amount >= PREFIX_CHAR_LEN)
		data->opt_format.width.print_amount -= PREFIX_CHAR_LEN;
}

// Reduce width amount depending on precision (if precision <= width)
void	apply_precision_shrink_low_hex(t_data *data)
{
	if (precision_is_active(data) && !precision_is_greater_than_width(data)
		&& data->opt_format.width.print_amount >= (data->opt_format.width.value
			- data->spec.low_hex.len + FIRST_CHAR))
		data->opt_format.width.print_amount -= (data->opt_format.precision.value
				- (data->spec.low_hex.len + FIRST_CHAR));
}

// Handle width + precision combinations
void	override_width_precision_low_hex(t_data *data)
{
	if (width_is_active(data) && precision_is_active(data)
		&& precision_value_is_zero(data)
		&& data->opt_format.width.value >= data->spec.low_hex.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.low_hex.len;
	else if (width_value_is_greater_then_precision_value(data)
		&& width_is_active(data) && precision_is_active(data)
		&& data->opt_format.precision.value > data->spec.low_hex.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->opt_format.precision.value;
}

// Handle extreme/edge cases
void	handle_extreme_cases_low_hex(t_data *data)
{
	if ((precision_is_active(data) && precision_is_greater_than_width(data))
		|| width_value_equal_precision_value(data)
		|| data->opt_format.width.value <= data->spec.low_hex.len)
		data->opt_format.width.print_amount = 0;
	if (precision_is_active(data) && precision_value_is_zero(data)
		&& !width_value_is_zero(data) && data->spec.low_hex.value == 0)
		data->opt_format.width.print_amount = data->opt_format.width.value;
}
