/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_dec_width_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:45:51 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 12:22:39 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// computes width padding for '-' with width on decimals
void	set_print_dec_minus_width(t_data *data)
{
	if (only_minus_width(data))
	{
		if (width_is_greater_equal_prec_and_dec_len(data)
			&& !dec_is_negative_value(data))
			data->opt_format.width.print_amount = data->opt_format.width.value
				- (data->opt_format.precision.print_amount
					+ data->spec.decimal.len);
		if (width_is_greater_equal_prec_and_dec_len_and_sign(data)
			&& dec_is_negative_value(data))
			data->opt_format.width.print_amount = data->opt_format.width.value
				- (data->opt_format.precision.print_amount
					+ data->spec.decimal.len + SIGN);
	}
}

// computes width padding for '-' with width and precision on decimals
void	set_print_dec_minus_width_precision(t_data *data)
{
	if (only_minus_width_precision(data))
	{
		if (precision_is_greater_than_width(data))
			data->opt_format.width.print_amount = ZERO_VALUE;
		set_amount_for_precision(data);
		if (width_is_greater_equal_prec_and_dec_len(data)
			&& !dec_is_negative_value(data))
			data->opt_format.width.print_amount = data->opt_format.width.value
				- (data->opt_format.precision.print_amount
					+ data->spec.decimal.len);
		if (width_is_greater_equal_prec_and_dec_len_and_sign(data)
			&& dec_is_negative_value(data))
			data->opt_format.width.print_amount = data->opt_format.width.value
				- (data->opt_format.precision.print_amount
					+ data->spec.decimal.len + SIGN);
		if (dec_is_zero(data) && precision_value_is_zero(data))
			data->opt_format.width.print_amount = data->opt_format.width.value;
	}
}

// calculates width print amount for decimals
static void	get_width_print_amount(t_data *data)
{
	if (precision_value_is_greater_then_decimal_len(data))
		calculate_dec_width_substract_precision_print_amount(data);
	else
		calculate_dec_width_substract_dec_len_print_amount(data);
	if (minus_is_active(data) && !dec_is_zero(data))
	{
		if (width_print_amount_is_greater_zero(data))
			data->opt_format.width.print_amount--;
	}
	else if (minus_is_active(data) && dec_is_zero(data)
		&& precision_value_is_zero(data) && precision_is_active(data))
		data->opt_format.width.print_amount++;
	set_print_dec_minus_width(data);
	set_print_dec_minus_width_precision(data);
}

// sets amount of width padding for decimals
void	set_amount_for_width(t_data *data)
{
	get_width_print_amount(data);
}
