/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   condition_utils_a_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 11:49:28 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 12:24:39 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// returns true if width padding amount is greater than zero
bool	width_print_amount_is_greater_zero(t_data *data)
{
	return (data->opt_format.width.print_amount > ZERO_VALUE);
}

// returns true if width >= precision + decimal length + sign
bool	width_is_greater_equal_prec_and_dec_len_and_sign(t_data *data)
{
	return (data->opt_format.width.value
		>= data->opt_format.precision.print_amount
		+ data->spec.decimal.len + SIGN);
}

// returns true if width is greater or equal to precision
bool	width_greater_or_equal_precision(t_data *data)
{
	return (width_value_is_greater_then_precision_value(data)
		|| width_value_equal_precision_value(data));
}

// returns true if width is greater or equal to decimal length
bool	width_is_greater_or_equal_dec_len(t_data *data)
{
	return (data->opt_format.width.value >= data->spec.decimal.len);
}

// returns true if width >= precision + decimal length
bool	width_is_greater_equal_prec_and_dec_len(t_data *data)
{
	return (data->opt_format.width.value
		>= data->opt_format.precision.print_amount
		+ data->spec.decimal.len);
}
