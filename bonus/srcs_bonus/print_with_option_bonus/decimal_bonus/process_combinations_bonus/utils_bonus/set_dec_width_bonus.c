/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_dec_width_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:45:51 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/29 16:51:54 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

bool	width_print_amount_is_greater_zero(t_data *data)
{
	return (data->opt_format.width.print_amount > ZERO_VALUE);
}

bool	width_greater_or_equal_precision(t_data *data)
{
	return (width_value_is_greater_then_precision_value(data) || width_value_equal_precision_value(data));
}

void	calculate_dec_width_substract_precision_print_amount(t_data *data)
{
	if (width_greater_or_equal_precision(data))
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->opt_format.precision.value;
}

bool	width_is_greater_or_equal_dec_len(t_data *data)
{
	return (data->opt_format.width.value >= data->spec.decimal.len);
}

void	calculate_dec_width_substract_dec_len_print_amount(t_data *data)
{
	if (width_is_greater_or_equal_dec_len(data))
		data->opt_format.width.print_amount = data->opt_format.width.value
		- data->spec.decimal.len;
	if (dec_is_negative_value(data) && width_print_amount_is_greater_zero(data))
		data->opt_format.width.print_amount--;
}

// calculates width print amount for decimals
static void	get_width_print_amount(t_data *data)
{
	if (precision_value_is_greater_then_decimal_len(data))
		calculate_dec_width_substract_precision_print_amount(data);
	else
		calculate_dec_width_substract_dec_len_print_amount(data);
	if (minus_is_active(data) && !dec_is_zero(data))
	{
		if (width_print_amount_is_greater_zero(data))
			data->opt_format.width.print_amount--;
	}
	else if (minus_is_active(data) && dec_is_zero(data) && precision_value_is_zero(data) && precision_is_active(data))
		data->opt_format.width.print_amount++;
}

// sets amount of width padding for decimals
void	set_amount_for_width(t_data *data)
{
	get_width_print_amount(data);
}
