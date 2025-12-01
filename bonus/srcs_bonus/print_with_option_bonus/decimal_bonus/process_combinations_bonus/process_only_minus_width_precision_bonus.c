/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_width_precision_bonus.c         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 20:26:37 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 15:55:10 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// returns true if decimal length is greater than precision value
bool	precision_value_is_equal_dec_len(t_data *data)
{
	return (data->spec.decimal.len == data->opt_format.precision.value);
}

// returns true if width is greater than decimal length
bool	width_is_greater_than_dec_len(t_data *data)
{
	return (data->opt_format.width.value > data->spec.decimal.len);
}

// adjusts width print amount when
// negative and precision/width edge-case applies
void	correct_space_print_amount_if_need(t_data *data)
{
	if (dec_is_negative_value(data) && precision_value_is_equal_dec_len(data)
		&& width_is_greater_than_dec_len(data))
		data->opt_format.width.print_amount += 1;
}

static void	handle_zero_case_minus_width_precision(t_data *data)
{
	if (dec_is_zero(data))
	{
		if (width_value_is_greater_then_precision_value(data))
			data->opt_format.width.print_amount = data->opt_format.width.value
				- data->opt_format.precision.print_amount;
	}
}

// handles decimal formatting when minus, width and precision are active
void	process_only_minus_width_precision(t_data *data)
{
	if (!continue_with_process_option(data))
	{
		set_amount_for_width(data);
		set_amount_for_precision(data);
		print_negative_sign_only(data);
		zero_padding(data, data->opt_format.precision.print_amount);
		handle_zero_case_minus_width_precision(data);
		set_options_are_processed(data);
		set_continue_with_process_option(data);
		if (!dec_is_zero(data))
			process_decimal(data);
	}
	deactivate_continue_with_process_option(data);
	if (!data->printdata.processed_spaces)
		space_padding(data, data->opt_format.width.print_amount);
}
