/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_dec_precision_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:33:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/19 21:46:25 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"

static void	get_precision_print_amount(t_data *data)
{
	if (data->opt_format.precision.value > data->spec.decimal.len)
		data->opt_format.precision.print_amount
			= data->opt_format.precision.value
			- data->spec.decimal.len;
	else
		data->opt_format.precision.print_amount = ZERO_VALUE;
	if (data->spec.decimal.flag.is_negative == true)
		data->opt_format.precision.print_amount += 1;
}

static bool	should_print_zeros(t_data *data)
{
	return (precision_value_is_greater_then_decimal_len(data)
		|| (precision_value_is_equal_dec_len(data)
			&& data->spec.decimal.value != ZERO_VALUE
			&& data->spec.decimal.flag.is_negative == true));
}

// sets amount of zero padding for decimals
void	set_amount_for_precision(t_data *data)
{
	if (should_print_zeros(data))
		get_precision_print_amount(data);
}
