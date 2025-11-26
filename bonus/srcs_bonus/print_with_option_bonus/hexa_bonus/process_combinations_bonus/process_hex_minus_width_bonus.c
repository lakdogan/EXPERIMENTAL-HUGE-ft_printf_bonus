/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_minus_width_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 19:52:41 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 21:50:56 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles %-x with width applied for lowercase hex
void	process_low_hex_minus_width(t_data *data)
{
	set_amount_for_width_low_hex(data);
	print_low_hex(data);
	space_padding(data, data->opt_format.width.print_amount);
	deactivate_width(data);
	set_options_are_processed(data);
	set_variadic_argument_printed_true(data);
}

// handles %-X with width applied for uppercase hex
void	process_upp_hex_minus_width(t_data *data)
{
	set_amount_for_width_upp_hex(data);
	print_upp_hex(data);
	space_padding(data, data->opt_format.width.print_amount);
	deactivate_width(data);
	set_options_are_processed(data);
	set_variadic_argument_printed_true(data);
}

// dispatches minus+width handling for lowercase/uppercase hex
void	process_hex_minus_width(t_data *data)
{
	if (data->specifier.type == LOWERCASE_HEX)
		process_low_hex_minus_width(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex_minus_width(data);
}
