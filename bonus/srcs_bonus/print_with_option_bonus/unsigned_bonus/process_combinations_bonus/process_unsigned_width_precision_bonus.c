/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_unsigned_width_precision_bonus.c           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 21:22:29 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/25 20:45:29 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// true if precision is zero and unsigned_int value is 0
bool	unsigned_int_and_precision_are_both_zero(t_data *data)
{
	return (precision_value_is_zero(data)
		&& data->spec.unsigned_int.value == ZERO_VALUE);
}

// handle case where value is 0 and precision is 0
bool	process_zero_unsigned_int_value_and_precision(t_data *data)
{
	if (unsigned_int_and_precision_are_both_zero(data))
	{
        data->printdata.print_null_byte = true;
        return (true);
    }	
    return (false);
}

// handle unsigned_int formatting when width and precision are both active
void	process_unsigned_width_precision(t_data *data)
{
	set_unsigned_width_print_amount(data);
	set_unsigned_precision_print_amount(data);
	adjust_width_if_precision_is_active(data);
    if (unsigned_int_and_precision_are_both_zero(data))
        data->opt_format.width.print_amount++;
	space_padding(data, data->opt_format.width.print_amount);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	process_zero_unsigned_int_value_and_precision(data);
	reset_all_flags(data);
	reset_all_formats(data);
	print_unsigned_int(data);
}
