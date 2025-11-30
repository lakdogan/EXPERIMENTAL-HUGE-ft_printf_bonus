/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_print_amounts_b_bonus.c                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 21:34:45 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 12:22:44 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// calculates zero-padding amount based on total, decimal length, and precision
static void	get_zero_print_amount(t_data *data, size_t *zero_print_amount,
		size_t total_print_amount)
{
	if (total_print_amount >= (data->spec.decimal.len
			+ data->opt_format.precision.value))
		*zero_print_amount = total_print_amount - data->spec.decimal.len
			- data->opt_format.precision.value;
	else
		*zero_print_amount = ZERO_VALUE;
}

// calculates space-padding amount based on total and precision
static void	get_space_print_amount(t_data *data, size_t *space_print_amount,
		size_t total_print_amount)
{
	if (total_print_amount >= data->opt_format.precision.value)
		*space_print_amount = total_print_amount
			- data->opt_format.precision.value;
	else
		*space_print_amount = ZERO_VALUE;
}

// computes final width and precision padding amounts for width+precision case
void	calculate_print_amounts_a(t_data *data)
{
	size_t	total_print_amount;
	size_t	space_print_amount;
	size_t	zero_print_amount;

	space_print_amount = 0;
	total_print_amount = data->opt_format.width.value;
	get_zero_print_amount(data, &zero_print_amount, total_print_amount);
	if (precision_value_is_greater_then_decimal_len(data))
		get_space_print_amount(data, &space_print_amount, total_print_amount);
	if (data->spec.decimal.flag.is_negative == true)
	{
		zero_print_amount++;
		if (space_print_amount > ZERO_VALUE)
			space_print_amount--;
	}
	data->opt_format.width.print_amount = space_print_amount;
	data->opt_format.precision.print_amount = zero_print_amount;
}

// calculates width padding as width - precision for decimals
void	calculate_dec_width_substract_precision_print_amount(t_data *data)
{
	if (width_greater_or_equal_precision(data))
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->opt_format.precision.value;
}

// calculates width padding as width - decimal length (accounting for sign)
void	calculate_dec_width_substract_dec_len_print_amount(t_data *data)
{
	if (width_is_greater_or_equal_dec_len(data))
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.decimal.len;
	if (dec_is_negative_value(data) && width_print_amount_is_greater_zero(data))
		data->opt_format.width.print_amount--;
}
