/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_combinations_bonus.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 20:04:36 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 15:21:44 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// deactivates all options that conflict with %x or %X formatting
static void	deactivate_conflicting_options(t_data *data)
{
	if ((zero_is_active(data) && (precision_is_active(data)
			|| minus_is_active(data))))
		deactivate_zero(data);
	if (only_minus(data) || only_minus_precision(data))
		deactivate_minus(data);
}

// dispatches secondary hex formatting combinations
// for width/precision/hash/minus cases
static void	process_combinations_b(t_data *data)
{
	if (only_hash_zero_width(data))
		process_hex_zero_hash_width(data);
	else if (only_zero_width(data))
		process_hex_zero_width(data);
	else if (only_minus_width(data))
		process_hex_minus_width(data);
	else if (only_minus_width_precision(data))
		process_hex_minus_width_precision(data);
	else if (only_hash_width_precision(data))
		process_hex_hash_width_precision(data);
	else if (only_minus_hash_width(data))
		process_hex_minus_hash_width(data);
	else if (only_minus_hash_width_precision(data))
		process_hex_minus_hash_width_precision(data);
	else
	{
		set_options_are_processed(data);
		if (data->specifier.type == LOWERCASE_HEX)
			process_low_hex(data);
		else
			process_upp_hex(data);
	}
}

// top-level dispatcher for all hex formatting combinations
void	process_hex_combinations_a(t_data *data)
{
	deactivate_conflicting_options(data);

	if (only_width(data))
		process_hex_width(data);
	else if (only_precision(data))
		process_hex_precision(data);
	else if (only_hash(data))
		process_hex_hash(data);
	else if (only_width_precision(data))
		process_hex_width_precision(data);
	else if (only_hash_width(data))
		process_hex_hash_width(data);
	else if (only_hash_precision(data))
		process_hex_hash_precision(data);
	else
		process_combinations_b(data);
	reset_all(data);
}
