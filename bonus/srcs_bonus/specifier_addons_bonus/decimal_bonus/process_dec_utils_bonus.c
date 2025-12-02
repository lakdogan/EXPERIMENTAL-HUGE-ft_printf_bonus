/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_dec_utils_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/29 14:25:25 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 23:13:53 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// disables '-' flag when no other format options are active
void	deactivate_minus_if_no_format_options(t_data *data)
{
	if (only_minus(data) || (only_minus(data) && width_value_is_zero(data)))
		deactivate_minus(data);
}

// loads and prepares decimal data (extracts va_arg, length, sign, buffers)
void	get_decimal_data(t_data *data)
{
	if (!options_are_processed(data))
	{
		extract_decimal_va_arg(data);
		get_decimal_digit_len(data);
		check_negative_decimal_value(data);
		if (dec_is_int_min(data))
		{
			data->spec.decimal.flag.is_int_min = true;
			data->spec.decimal.len = DECIMAL_BASE;
		}
		else
			fill_decimal_buffer(data);
	}
}
