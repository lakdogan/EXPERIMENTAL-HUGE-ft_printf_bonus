/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_hash_precision_bonus.c                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 18:15:13 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/22 18:41:46 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// Handles %#x with precision applied (lowercase)
static void	process_low_hex_hash_precision(t_data *data)
{
	if (data->spec.low_hex.value != ZERO_VALUE)
		print_low_hex_prefix(data);
	set_amount_for_precision_low_hex(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	deactivate_hashtag(data);
	deactivate_precision(data);
	if (data->spec.low_hex.value == ZERO_VALUE
		&& !precision_value_is_zero(data))
		ft_modified_putchar(data, ZERO_CHAR);
	else if (data->spec.low_hex.value == ZERO_VALUE
		&& precision_value_is_zero(data))
		return ;
	else
		print_low_hex(data);
}

// Handles %#X with precision applied (uppercase)
static void	process_upp_hex_hash_precision(t_data *data)
{
	if (data->spec.upp_hex.value != ZERO_VALUE)
		print_upp_hex_prefix(data);
	set_amount_for_precision_upp_hex(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	deactivate_hashtag(data);
	deactivate_precision(data);
	if (data->spec.upp_hex.value == ZERO_VALUE
		&& !precision_value_is_zero(data))
		ft_modified_putchar(data, ZERO_CHAR);
	else if (data->spec.upp_hex.value == ZERO_VALUE
		&& precision_value_is_zero(data))
		return ;
	else
		print_upp_hex(data);
}

// Dispatch handler for %#x / %#X + precision
void	process_hex_hash_precision(t_data *data)
{
	if (data->specifier.type == LOWERCASE_HEX)
		process_low_hex_hash_precision(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex_hash_precision(data);
}
