/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_width_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 21:20:20 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/20 21:28:17 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles lowercase hexadecimal formatting when only width is active
static void	process_low_hex_width(t_data *data)
{
	set_amount_for_width_low_hex(data);
	space_padding(data, data->opt_format.width.print_amount);
	print_low_hex(data);
	deactivate_width(data);
	set_options_are_processed(data);
	set_variadic_argument_printed_true(data);
}

// handles uppercase hexadecimal formatting when only width is active
static void	process_upp_hex_width(t_data *data)
{
	set_amount_for_width_upp_hex(data);
	space_padding(data, data->opt_format.width.print_amount);
	print_upp_hex(data);
	deactivate_width(data);
	set_options_are_processed(data);
	set_variadic_argument_printed_true(data);
}

// dispatches width-only handling based on lowercase/uppercase hex specifier
void	process_hex_width(t_data *data)
{
	if (data->specifier.type == LOWERCASE_HEX)
		process_low_hex_width(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex_width(data);
}
