/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_plus_zero_width_bonus.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 22:02:13 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/19 21:25:57 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// decreases width print amount after printing a sign
static void	decrement_print_amount_for_sign_print(t_data *data)
{
	if (data->opt_format.width.print_amount > ZERO_VALUE)
		data->opt_format.width.print_amount--;
}

// increases width print amount when negative value and width > decimal length
static void	adjust_print_amount(t_data *data)
{
	if (data->spec.decimal.flag.is_negative
		&& width_value_is_greater_then_decimal_len(data))
		data->opt_format.width.print_amount++;
	if (dec_is_zero(data) && plus_is_active(data) && zero_is_active(data)
		&& data->opt_format.width.value > 0)
		data->opt_format.width.print_amount++;
}

// handles decimal formatting for '+' and '0' flags combined with width
void	process_only_plus_zero_width(t_data *data)
{
	set_amount_for_width(data);
	print_sign(data);
	decrement_print_amount_for_sign_print(data);
	adjust_print_amount(data);
	zero_padding(data, data->opt_format.width.print_amount);
	set_options_are_processed(data);
	if (process_zero_decimal_value_and_precision(data))
		return ;
	process_decimal(data);
}
