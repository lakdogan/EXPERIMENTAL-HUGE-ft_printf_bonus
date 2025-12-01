/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_minus_plus_width_precision_bon        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 04:17:06 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 20:28:59 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal formatting when '-', '+', width and precision are active
void	process_only_minus_plus_width_precision(t_data *data)
{
	set_amount_for_width(data);
	set_amount_for_precision(data);
	print_sign(data);
	if (dec_is_zero(data) && width_print_amount_is_greater_zero(data))
		data->opt_format.width.print_amount--;
	if (dec_is_negative_value(data)
		&& width_value_is_greater_then_decimal_len(data)
		&& !precision_value_is_greater_then_decimal_len(data))
		data->opt_format.width.print_amount++;
	if (!precision_value_is_greater_then_decimal_len(data)
		&& !width_value_is_greater_then_decimal_len(data))
		data->opt_format.precision.print_amount = 0;
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	if (!dec_is_zero(data))
		print_decimal_from_buffer(data);
	space_padding(data, data->opt_format.width.print_amount);
}
