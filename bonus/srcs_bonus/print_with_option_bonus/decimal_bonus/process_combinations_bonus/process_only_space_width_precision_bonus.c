/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_space_width_precision_bonus.c         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 13:17:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/16 16:01:13 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// Returns true if width and precision are equal
bool	width_value_equal_precision_value(t_data *data)
{
	return (data->opt_format.width.value == data->opt_format.precision.value);
}

// // Adjusts width print amount for the space flag based on sign and precision rules
// static void	adjust_prints_for_space(t_data *data)
// {
// 	if (data->spec.decimal.flag.is_negative)
// 	{
// 		if (data->opt_format.width.print_amount > 0)
// 			data->opt_format.width.print_amount--;
// 	}
// 	else if (precision_value_is_zero(data) && !dec_is_zero(data))
// 		data->opt_format.width.print_amount++;
// 	else if (precision_value_is_zero(data) && width_value_is_greater_then_decimal_len(data))
// 		data->opt_format.width.print_amount--;
// }

// // Applies full ' ' (space) flag logic on top of width + precision for decimals
// void	handle_space_flag(t_data *data)
// {
// 	adjust_prints_for_space(data);
// 	if (precision_is_greater_than_width(data))
// 		if (data->opt_format.width.print_amount > 0)
// 			data->opt_format.width.print_amount--;
// 	if (width_value_is_greater_then_decimal_len(data)
// 		&& data->spec.decimal.flag.is_negative
// 		&& !width_value_equal_precision_value(data))
// 		data->opt_format.width.print_amount++;
// 	if (width_value_is_greater_then_precision_value(data)
// 		&& width_value_is_greater_then_decimal_len(data)
// 		&& precision_value_is_greater_then_decimal_len(data)
// 		&& data->spec.decimal.flag.is_negative)
// 		if (data->opt_format.width.value == data->opt_format.precision.value
// 			+ 1)
// 			data->opt_format.width.print_amount--;
// 	if (dec_is_zero(data) && precision_is_greater_than_width(data)
// 		&& !precision_value_is_zero(data))
// 		data->opt_format.width.print_amount++;
// 	if (width_value_equal_precision_value(data)
// 		&& !data->spec.decimal.flag.is_negative)
// 		data->opt_format.width.print_amount++;
// 	if (precision_is_greater_than_width(data) && precision_value_is_greater_then_decimal_len(data) && !(dec_is_zero(data) && precision_is_greater_than_width(data)))
// 		ft_modified_putchar(data, ' ');
// 	if (precision_value_is_zero(data) && width_value_is_greater_then_decimal_len(data) && !dec_is_zero(data))
// 		data->opt_format.width.print_amount--;
// 	if (precision_value_is_zero(data) && dec_is_zero(data))
// 		data->opt_format.width.print_amount = data->opt_format.width.value - 1;
// 	if (data->spec.decimal.len >= data->opt_format.width.value)
// 			data->opt_format.width.print_amount = 0;
// }

// Applies full ' ' (space) flag logic on top of width + precision for decimals
void	handle_space_flag(t_data *data)
{
	adjust_prints_for_space(data);
	adjust_when_precision_greater_than_width(data);
	adjust_when_width_gt_declen_negative(data);
	adjust_special_case_negative_width_prec_relation(data);
	adjust_when_zero_and_prec_gt_width(data);
	adjust_when_width_eq_prec_non_negative(data);
	print_leading_space_if_needed(data);
	adjust_for_prec_zero_width_gt_declen_nonzero(data);
	adjust_for_prec_zero_and_value_zero(data);
	clamp_width_print_amount_to_zero_if_too_small(data);
}

// Processes the ' ' flag combined with width + precision for decimal specifiers
void	process_only_space_width_precision(t_data *data)
{
	set_amount_for_precision(data);
	set_amount_for_width(data);
	adjust_prints(data);
	handle_space_flag(data);
	if (!data->printdata.processed_spaces)
		space_padding(data, data->opt_format.width.print_amount);
	print_negative_sign_only(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	if (process_zero_decimal_value_and_precision(data))
		return ;
	process_decimal(data);
}
