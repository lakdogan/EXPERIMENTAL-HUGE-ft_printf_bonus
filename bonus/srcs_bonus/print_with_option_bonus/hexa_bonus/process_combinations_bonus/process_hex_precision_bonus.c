/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_hex_precision_bonus.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 21:36:31 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/18 22:19:19 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

static bool print_amount_is_zero_or_neg(t_data *data)
{
    return (data->opt_format.precision.print_amount <= 0);
}

// handles lowercase hexadecimal formatting when only precision is active
static void	process_low_hex_precision(t_data *data)
{
	set_amount_for_precision_low_hex(data);
    // printf("print: %i\n",data->opt_format.precision.print_amount );
	zero_padding(data, data->opt_format.precision.print_amount);
	deactivate_precision(data);
	set_options_are_processed(data);
	process_low_hex(data);
}

// handles uppercase hexadecimal formatting when only precision is active
static void	process_upp_hex_precision(t_data *data)
{
	set_amount_for_precision_upp_hex(data);
    // printf("print: %i\n",data->opt_format.precision.print_amount );
	zero_padding(data, data->opt_format.precision.print_amount);
	deactivate_precision(data);
	set_options_are_processed(data);
	process_upp_hex(data);
}

// dispatches precision-only handling
// based on lowercase/uppercase hex specifier
void	process_hex_precision(t_data *data)
{
	if (data->specifier.type == LOWERCASE_HEX)
		process_low_hex_precision(data);
	if (data->specifier.type == UPPERCASE_HEX)
		process_upp_hex_precision(data);
}
