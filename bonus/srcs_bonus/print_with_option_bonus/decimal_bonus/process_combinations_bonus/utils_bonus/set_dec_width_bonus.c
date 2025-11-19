/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_dec_width_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:45:51 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/19 20:46:41 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// calculates width print amount for decimals
static void	get_width_print_amount(t_data *data)
{
	if (precision_value_is_greater_then_decimal_len(data))
	{
		if (data->opt_format.width.value > data->opt_format.precision.value)
			data->opt_format.width.print_amount = data->opt_format.width.value
				- data->opt_format.precision.value;
		else
			data->opt_format.width.print_amount = ZERO_VALUE;
	}
	else
	{
		if (data->opt_format.width.value > data->spec.decimal.len)
			data->opt_format.width.print_amount = data->opt_format.width.value
				- data->spec.decimal.len;
		else
			data->opt_format.width.print_amount = ZERO_VALUE;
	}
}

// sets amount of width padding for decimals
void	set_amount_for_width(t_data *data)
{
	if (is_space_for_width_option(data))
		get_width_print_amount(data);
	if (width_value_is_greater_then_precision_value(data)
		&& width_value_is_greater_then_decimal_len(data)
		&& precision_value_is_greater_then_decimal_len(data)
		&& dec_is_negative_value(data))
		if (data->opt_format.width.value == data->opt_format.precision.value
			+ 1)
			if (data->opt_format.width.print_amount >= 1)
				data->opt_format.width.print_amount--;
}
