/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_print_amounts_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 12:14:22 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 00:26:20 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// Handles the special case for negative values when precision exceeds width
void	correct_zero_print_amount_if_need(t_data *data)
{
	if (dec_is_negative_value(data) && precision_is_greater_than_width(data))
		data->opt_format.precision.print_amount += 1;
}

// Calculates space/zero padding when precision > decimal length
static void	calculate_print_amounts_a(t_data *data)
{
	int	total_print_amount;
	int	space_print_amount;
	int	zero_print_amount;

	total_print_amount = data->opt_format.width.value;
	zero_print_amount = total_print_amount - (int)data->spec.decimal.len
		- data->opt_format.precision.value;
	if (precision_value_is_greater_then_decimal_len(data))
		space_print_amount = total_print_amount
			- data->opt_format.precision.value;
	if (data->spec.decimal.flag.is_negative == true)
	{
		zero_print_amount++;
		space_print_amount--;
	}
	if (space_print_amount > 0)
		data->opt_format.width.print_amount = space_print_amount;
	if (zero_print_amount > 0)
		data->opt_format.precision.print_amount = zero_print_amount;
}

// Adjusts width when precision == dec_len and negative values are involved
static void	calculate_print_amounts_b(t_data *data)
{
	data->opt_format.width.print_amount
		-= data->opt_format.precision.print_amount;
	if (data->flag.minus.active)
		data->opt_format.width.print_amount--;
}

// Computes zero-padding amount purely from precision,
// adjusting for negative sign
static void	calculate_print_amounts_c(t_data *data)
{
	data->opt_format.precision.print_amount = data->opt_format.precision.value
		- (int)data->spec.decimal.len;
	if (data->spec.decimal.flag.is_negative)
		data->opt_format.precision.print_amount++;
}

// Decides which print amount calculation 
// to apply based on precision/width relation
void	adjust_prints(t_data *data)
{
	if (precision_value_is_greater_then_decimal_len(data))
		calculate_print_amounts_a(data);
	if (width_value_is_greater_then_precision_value(data)
		&& precision_value_is_equal_dec_len(data)
		&& data->spec.decimal.flag.is_negative == true)
		calculate_print_amounts_b(data);
	if (width_value_is_greater_then_decimal_len(data)
		&& precision_value_is_greater_then_decimal_len(data))
		calculate_print_amounts_c(data);
}
