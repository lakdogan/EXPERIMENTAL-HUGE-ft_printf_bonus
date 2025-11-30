/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_dec_precision_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:33:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 12:23:58 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// returns true if precision.print_amount > 0
bool	precision_print_amount_is_greater_zero(t_data *data)
{
	return (data->opt_format.precision.print_amount > ZERO_VALUE);
}

// computes raw zero-padding amount when precision >= decimal length
static void	get_precision_print_amount(t_data *data)
{
	if (data->opt_format.precision.value >= data->spec.decimal.len)
		data->opt_format.precision.print_amount
			= data->opt_format.precision.value
			- data->spec.decimal.len;
	if (dec_is_zero(data) && precision_print_amount_is_greater_zero(data))
		data->opt_format.precision.print_amount
			= data->opt_format.precision.value;
}

// returns true if precision > decimal length (i.e. zeros need to be printed)
static bool	should_print_zeros(t_data *data)
{
	return (precision_value_is_greater_then_decimal_len(data));
}

// calculates zero-padding amount for decimal precision handling
void	set_amount_for_precision(t_data *data)
{
	if (should_print_zeros(data))
		get_precision_print_amount(data);
}
