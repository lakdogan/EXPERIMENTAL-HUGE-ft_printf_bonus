/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_width_precision_bonus.c               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:28:52 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/16 13:04:44 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// true if precision is zero and decimal value is 0
bool	decimal_and_precision_are_both_zero(t_data *data)
{
	return (precision_value_is_zero(data)
		&& data->spec.decimal.value == ZERO_VALUE);
}

// precision_is_greater_then_width: true if precision value is greater than width
bool	precision_is_greater_than_width(t_data *data)
{
	return (data->opt_format.precision.value > data->opt_format.width.value);
}

// handle case where value is 0 and precision is 0
bool	process_zero_decimal_value_and_precision(t_data *data)
{
	if (decimal_and_precision_are_both_zero(data))
	{
		if (data->flag.plus.active == false)
			ft_modified_putchar(data, ' ');
		return (true);
	}
	return (false);
}

// handle decimal formatting when width and precision are both active
void	process_only_width_precision(t_data *data)
{
	set_amount_for_precision(data);
	set_amount_for_width(data);
	adjust_prints(data);
	if (!data->printdata.processed_spaces)
		space_padding(data, data->opt_format.width.print_amount);
	print_negative_sign_only(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	if (process_zero_decimal_value_and_precision(data))
		return ;
	process_decimal(data);
}
