/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   option_cases_a_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:56:22 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/16 16:03:36 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// Decrement width.print_amount if value is negative and there is space left
void	decrement_width_for_negative(t_data *data)
{
	if (data->spec.decimal.flag.is_negative
		&& data->opt_format.width.print_amount > 0)
		data->opt_format.width.print_amount--;
}

// Increment width.print_amount if precision == 0 and value != 0
void	increment_width_for_prec_zero_nonzero_value(t_data *data)
{
	if (precision_value_is_zero(data) && !dec_is_zero(data))
		data->opt_format.width.print_amount++;
}

// Decrement width.print_amount if precision == 0 and width > decimal length
void	decrement_width_for_prec_zero_width_gt_declen(t_data *data)
{
	if (precision_value_is_zero(data)
		&& width_value_is_greater_then_decimal_len(data))
		data->opt_format.width.print_amount--;
}

// Combines the three basic cases for the space flag
void	adjust_prints_for_space(t_data *data)
{
	if (data->spec.decimal.flag.is_negative)
		decrement_width_for_negative(data);
	else if (precision_value_is_zero(data) && !dec_is_zero(data))
		increment_width_for_prec_zero_nonzero_value(data);
	else if (precision_value_is_zero(data)
		&& width_value_is_greater_then_decimal_len(data))
		decrement_width_for_prec_zero_width_gt_declen(data);
}

// If precision > width, decrement width.print_amount (if > 0)
void	adjust_when_precision_greater_than_width(t_data *data)
{
	if (precision_is_greater_than_width(data)
		&& data->opt_format.width.print_amount > 0)
		data->opt_format.width.print_amount--;
}
