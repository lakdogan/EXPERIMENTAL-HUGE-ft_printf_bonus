/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_unsigned_minus_width_precision_bonu        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 21:25:26 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/27 03:55:06 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

void    process_unsigned_minus_width_precision(t_data *data)
{
    size_t print_space_amount;
	
    set_unsigned_width_print_amount(data);
	set_unsigned_precision_print_amount(data);
	adjust_width_if_precision_is_active(data);
    print_space_amount = data->opt_format.width.print_amount;
	if (unsigned_int_is_zero(data))
	{
		data->opt_format.precision.print_amount = data->opt_format.precision.value;
		print_space_amount = data->opt_format.width.value - data->opt_format.precision.value - 1;
	}
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
    // if (process_zero_unsigned_int_value_and_precision(data))
    //     print_space_amount++;
	reset_all_flags(data);
	reset_all_formats(data);
	set_options_are_processed(data);
	process_unsigned_int(data);
	space_padding(data, print_space_amount);
}
