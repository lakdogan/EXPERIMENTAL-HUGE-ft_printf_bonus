/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_plus_width_precision_bon        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 04:17:06 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 12:25:04 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// adjusts width and printing behavior
// for '-'+' with width and precision on decimals
static void	adjust_prints_minus_plus_width_precision(t_data *data)
{
	if (dec_is_zero(data) && precision_value_is_zero(data)
		&& only_minus_width_precision(data))
		data->opt_format.width.print_amount = data->opt_format.width.value;
	if (!dec_is_zero(data) && !precision_value_is_zero(data))
		process_decimal(data);
	if (plus_is_active(data))
		data->opt_format.width.print_amount -= SIGN;
	if (width_value_is_greater_then_precision_value(data)
		&& width_value_is_greater_then_decimal_len(data)
		&& !precision_value_is_zero(data))
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->opt_format.precision.value;
	if (width_value_is_greater_then_precision_value(data)
		&& width_value_is_greater_then_decimal_len(data)
		&& dec_is_negative_value(data) && !precision_value_is_zero(data))
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->opt_format.precision.print_amount - data->spec.decimal.len
			+ 1 - SIGN;
}

// handles decimal formatting when '-', '+', width and precision are active
void	process_only_minus_plus_width_precision(t_data *data)
{
	set_amount_for_width(data);
	set_amount_for_precision(data);
	if (plus_is_active(data) || dec_is_negative_value(data))
	{
		print_sign(data);
		if (width_value_is_greater_then_decimal_len(data))
			data->opt_format.width.print_amount = data->opt_format.width.value
				- data->spec.decimal.len;
		if (precision_value_is_greater_then_decimal_len(data)
			&& precision_is_greater_than_width(data))
			data->opt_format.width.print_amount = ZERO_VALUE;
	}
	if (!precision_value_is_greater_then_decimal_len(data)
		&& !width_value_is_greater_then_decimal_len(data))
		data->opt_format.precision.print_amount = 0;
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	adjust_prints_minus_plus_width_precision(data);
	space_padding(data, data->opt_format.width.print_amount);
}
