/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_width_precision_bonus.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:28:52 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/15 19:59:08 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// decimal_and_precision_are_both_zero: true if precision is zero and decimal value is 0
static bool	decimal_and_precision_are_both_zero(t_data *data)
{
	return (precision_value_is_zero(data)
		&& data->spec.decimal.value == ZERO_VALUE);
}

// precision_is_greater_then_width: true if precision value is greater than width
static bool	precision_is_greater_then_width(t_data *data)
{
	return (data->opt_format.precision.value > data->opt_format.width.value);
}

// process_only_width_precision: handle decimal
// formatting when width and precision are both active
void	process_only_width_precision(t_data *data)
{
	set_amount_for_precision(data);
	set_amount_for_width(data);
	if (dec_is_negative_value(data) && precision_is_greater_then_width(data))
		data->opt_format.precision.print_amount += 1;
	space_padding(data, data->opt_format.width.print_amount);
	print_negative_sign_only(data);
	print_sign(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	if (decimal_and_precision_are_both_zero(data))
	{
		ft_modified_putchar(data, ' ');
		return ;
	}
	process_decimal(data);
}
