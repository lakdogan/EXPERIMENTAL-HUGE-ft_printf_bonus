/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_dec_opt_a_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:44:10 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:45:33 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// true if width > precision
bool	width_value_is_greater_then_precision_value(t_data *data)
{
	return (data->opt_format.width.value > data->opt_format.precision.value);
}

// true if width > decimal length
bool	width_value_is_greater_then_decimal_len(t_data *data)
{
	return (data->opt_format.width.value > data->spec.decimal.len);
}

// true if width spacing required
bool	is_space_for_width_option(t_data *data)
{
	return (width_value_is_greater_then_precision_value(data)
		&& width_value_is_greater_then_decimal_len(data));
}

// true if precision > decimal length
bool	precision_value_is_greater_then_decimal_len(t_data *data)
{
	return (data->opt_format.precision.value > data->spec.decimal.len);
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
