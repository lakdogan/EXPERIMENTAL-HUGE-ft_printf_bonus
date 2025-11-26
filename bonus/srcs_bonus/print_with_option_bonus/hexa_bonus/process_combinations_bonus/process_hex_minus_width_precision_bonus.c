/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_minus_width_precision_bonus.c          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 20:00:13 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 21:51:27 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles %-*.*x with width and precision for lowercase hex
void	process_low_hex_minus_width_precision(t_data *data)
{
	set_amount_for_width_low_hex(data);
	set_amount_for_precision_low_hex(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	print_low_hex(data);
	space_padding(data, data->opt_format.width.print_amount);
}

// handles %-*.*X with width and precision for uppercase hex
void	process_upp_hex_minus_width_precision(t_data *data)
{
	set_amount_for_width_upp_hex(data);
	set_amount_for_precision_upp_hex(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	print_upp_hex(data);
	space_padding(data, data->opt_format.width.print_amount);
}

// dispatches minus+width+precision handling for lowercase/uppercase hex
void	process_hex_minus_width_precision(t_data *data)
{
	if (data->specifier.type == LOWERCASE_HEX)
		process_low_hex_minus_width_precision(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex_minus_width_precision(data);
}
