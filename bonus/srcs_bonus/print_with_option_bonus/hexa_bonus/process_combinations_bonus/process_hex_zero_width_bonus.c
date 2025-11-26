/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_zero_width_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/22 19:45:48 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/26 21:48:51 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

void	hex_f_padding(t_data *data, size_t amount)
{
	data->printdata.processed_zeros = true;
	while (amount--)
		ft_modified_putchar(data, 'F');
}

// handles %0x with width applied for lowercase hex
static void	process_low_hex_zero_width(t_data *data)
{
	set_amount_for_width_low_hex(data);
	if (data->spec.low_hex.value < 0)
		hex_f_padding(data, data->opt_format.width.print_amount);
	else
		zero_padding(data, data->opt_format.width.print_amount);
	print_low_hex(data);
	deactivate_width(data);
	set_options_are_processed(data);
	set_variadic_argument_printed_true(data);
}

// handles %0X with width applied for uppercase hex
static void	process_upp_hex_zero_width(t_data *data)
{
	set_amount_for_width_upp_hex(data);
	zero_padding(data, data->opt_format.width.print_amount);
	print_upp_hex(data);
	deactivate_width(data);
	set_options_are_processed(data);
	set_variadic_argument_printed_true(data);
}

// dispatches zero+width handling for lowercase/uppercase hex
void	process_hex_zero_width(t_data *data)
{
	
	if (data->specifier.type == LOWERCASE_HEX)
		process_low_hex_zero_width(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex_zero_width(data);
}
