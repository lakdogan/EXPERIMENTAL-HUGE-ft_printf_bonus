/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_minus_hash_width_precision_bonu        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 20:50:01 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 21:04:11 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// adjusts width print amount for
//	%-#*.*x based on precision and zero-value cases
static void	adjust_print_amounts_low_hex_s(t_data *data)
{
	if ((data->opt_format.precision.value > data->spec.low_hex.len
			&& data->opt_format.width.print_amount >= PREFIX_CHAR_LEN)
		|| (data->opt_format.precision.value == ZERO_VALUE
			&& data->opt_format.width.print_amount >= PREFIX_CHAR_LEN))
		data->opt_format.width.print_amount -= PREFIX_CHAR_LEN;
	if (data->spec.low_hex.value == ZERO_VALUE
		&& data->opt_format.width.value > PREFIX_CHAR_LEN)
		data->opt_format.width.print_amount += PREFIX_CHAR_LEN;
}

// adjusts width print amount for
//	%-#*.*X based on precision and zero-value cases
static void	adjust_print_amounts_upp_hex_s(t_data *data)
{
	if ((data->opt_format.precision.value > data->spec.upp_hex.len
			&& data->opt_format.width.print_amount >= PREFIX_CHAR_LEN)
		|| (data->opt_format.precision.value == ZERO_VALUE
			&& data->opt_format.width.print_amount >= PREFIX_CHAR_LEN))
		data->opt_format.width.print_amount -= PREFIX_CHAR_LEN;
	if (data->spec.upp_hex.value == ZERO_VALUE
		&& data->opt_format.width.value > PREFIX_CHAR_LEN)
		data->opt_format.width.print_amount += PREFIX_CHAR_LEN;
}

// handles %-#*.*x with width and precision for lowercase hex
void	process_low_hex_minus_hash_width_precision(t_data *data)
{
	set_amount_for_width_low_hex(data);
	set_amount_for_precision_low_hex(data);
	adjust_print_amounts_low_hex_s(data);
	if (data->spec.low_hex.value != ZERO_VALUE)
		print_low_hex_prefix(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	print_low_hex(data);
	if (data->opt_format.width.value > data->spec.low_hex.len + PREFIX_CHAR_LEN)
		space_padding(data, data->opt_format.width.print_amount);
}

// handles %-#*.*X with width and precision for uppercase hex
void	process_upp_hex_minus_hash_width_precision(t_data *data)
{
	set_amount_for_width_upp_hex(data);
	set_amount_for_precision_upp_hex(data);
	adjust_print_amounts_upp_hex_s(data);
	if (data->spec.upp_hex.value != ZERO_VALUE)
		print_upp_hex_prefix(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	print_upp_hex(data);
	if (data->opt_format.width.value > data->spec.upp_hex.len + PREFIX_CHAR_LEN)
		space_padding(data, data->opt_format.width.print_amount);
}

// dispatches minus+hash+width+precision handling for lowercase/uppercase hex
void	process_hex_minus_hash_width_precision(t_data *data)
{
	if (data->specifier.type == LOWERCASE_HEX)
		process_low_hex_minus_hash_width_precision(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex_minus_hash_width_precision(data);
}
