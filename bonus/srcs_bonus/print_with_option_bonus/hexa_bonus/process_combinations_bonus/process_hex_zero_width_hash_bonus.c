/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_zero_width_hash_bonus.c                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 18:43:35 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:36:15 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// Handles %0#x with width applied (lowercase)
static void	process_low_hex_zero_hash_width(t_data *data)
{
	if (data->spec.low_hex.value != ZERO_VALUE)
		print_low_hex_prefix(data);
	set_amount_for_width_low_hex(data);
	if (data->spec.low_hex.value == ZERO_VALUE
		&& data->opt_format.width.value > PREFIX_CHAR_LEN)
		data->opt_format.width.print_amount += PREFIX_CHAR_LEN;
	if (low_hex_value_is_zero(data)
		&& data->opt_format.width.value > data->spec.low_hex.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.low_hex.len;
	if (data->opt_format.width.value > data->spec.low_hex.len + PREFIX_CHAR_LEN
		|| low_hex_value_is_zero(data))
		zero_padding(data, data->opt_format.width.print_amount);
	deactivate_hashtag(data);
	deactivate_width(data);
	print_low_hex(data);
}

// Handles %0#X with width applied (uppercase)
static void	process_upp_hex_zero_hash_width(t_data *data)
{
	if (data->spec.upp_hex.value != ZERO_VALUE)
		print_upp_hex_prefix(data);
	set_amount_for_width_upp_hex(data);
	if (data->spec.upp_hex.value == ZERO_VALUE
		&& data->opt_format.width.value > PREFIX_CHAR_LEN)
		data->opt_format.width.print_amount += PREFIX_CHAR_LEN;
	if (upp_hex_value_is_zero(data)
		&& data->opt_format.width.value > data->spec.upp_hex.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.upp_hex.len;
	if (data->opt_format.width.value > data->spec.upp_hex.len + PREFIX_CHAR_LEN
		|| upp_hex_value_is_zero(data))
		zero_padding(data, data->opt_format.width.print_amount);
	deactivate_hashtag(data);
	deactivate_width(data);
	print_upp_hex(data);
}

// Dispatch handler for %0#x / %0#X + width
void	process_hex_zero_hash_width(t_data *data)
{
	if (data->specifier.type == LOWERCASE_HEX)
		process_low_hex_zero_hash_width(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex_zero_hash_width(data);
}
