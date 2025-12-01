/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_plus_width_precision_bonus.c          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:46:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:31:33 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// Checks if the decimal value is zero or positive (used for '+' handling)
bool	decimal_value_is_zero_or_positive(t_data *data)
{
	return (data->spec.decimal.value >= 0);
}

// Applies the '+' flag impact on width and prints the leading spaces
void	handle_plus_flag(t_data *data)
{
	if (data->opt_format.width.print_amount > 0)
		data->opt_format.width.print_amount--;
	if (decimal_and_precision_are_both_zero(data))
		data->opt_format.width.print_amount++;
	space_padding(data, data->opt_format.width.print_amount);
}

// Processes the combination: '+' flag with width and precision for decimals
void	process_only_plus_width_precision(t_data *data)
{
	set_amount_for_precision(data);
	set_amount_for_width(data);
	if (dec_is_negative_value(data) && width_print_amount_is_greater_zero(data)
		&& precision_value_is_greater_then_decimal_len(data))
		data->opt_format.width.print_amount--;
	if (decimal_value_is_zero_or_positive(data))
		handle_plus_flag(data);
	else
		space_padding(data, data->opt_format.width.print_amount);
	print_sign(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	if (process_zero_decimal_value_and_precision(data))
		return ;
	if (!dec_is_zero(data))
		process_decimal(data);
}
