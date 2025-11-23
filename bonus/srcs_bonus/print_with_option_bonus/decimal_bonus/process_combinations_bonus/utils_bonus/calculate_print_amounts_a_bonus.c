/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_print_amounts_a_bonus.c                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:14:22 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/23 04:52:58 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// Handles the special case for negative values when precision exceeds width
void	correct_zero_print_amount_if_need(t_data *data)
{
	if (dec_is_negative_value(data) && precision_is_greater_than_width(data))
		data->opt_format.precision.print_amount += 1;
}

// Adjusts width when precision == dec_len and negative values are involved
static void	calculate_print_amounts_b(t_data *data)
{
	if (data->opt_format.width.print_amount
		>= data->opt_format.precision.print_amount)
		data->opt_format.width.print_amount
			-= data->opt_format.precision.print_amount;
	else
		data->opt_format.width.print_amount = 0;
	if (data->flag.minus.active
		&& data->opt_format.width.print_amount > ZERO_VALUE)
		data->opt_format.width.print_amount--;
}

// Computes zero-padding amount purely from precision,
// adjusting for negative sign
static void	calculate_print_amounts_c(t_data *data)
{
	if (data->opt_format.precision.value
		>= data->spec.decimal.len)
		data->opt_format.precision.print_amount
			= data->opt_format.precision.value
			- data->spec.decimal.len;
	else
		data->opt_format.precision.print_amount = 0;
	if (data->spec.decimal.flag.is_negative)
		data->opt_format.precision.print_amount++;
}

// Decides which print amount calculation
// to apply based on precision/width relation
void	adjust_prints(t_data *data)
{
	if (precision_value_is_greater_then_decimal_len(data))
	{
		calculate_print_amounts_a(data);
		if (data->opt_format.precision.value
			> data->spec.decimal.len
			&& only_width_precision(data) && dec_is_negative_value(data))
			data->opt_format.precision.print_amount
				= data->opt_format.precision.value
				- data->spec.decimal.len + SIGN;
	}
	if (width_value_is_greater_then_precision_value(data)
		&& precision_value_is_equal_dec_len(data)
		&& data->spec.decimal.flag.is_negative == true)
		calculate_print_amounts_b(data);
	else if (width_value_is_greater_then_decimal_len(data)
		&& precision_value_is_greater_then_decimal_len(data))
		calculate_print_amounts_c(data);
}
