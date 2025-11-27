/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_dec_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 22:26:21 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/27 04:34:41 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../includes_options_bonus/options_bonus.h"
#include "../../../includes_spec_bonus/specs_bonus.h"

// processes decimal specifier, handles option continuation, and prints value
void	process_decimal(t_data *data)
{
	if (only_minus_is_active(data))
		deactivate_minus(data);
	if (!options_are_processed(data))
	{
		extract_decimal_va_arg(data);
		get_decimal_digit_len(data);
	}
	if (!any_flag_is_active(data) && !any_format_is_active(data) && dec_is_zero(data) || (dec_is_zero(data) && data->opt_format.width.value == 1 && only_width(data)) || (dec_is_zero(data) && width_value_is_zero(data) && !precision_value_is_zero(data)))
	{
		ft_modified_putchar(data, '0');
		set_variadic_argument_printed_true(data);
		return;
	}
	if ((any_flag_is_active(data) && !options_are_processed(data)
			&& !only_zero(data)) || (any_format_is_active(data)
			&& !options_are_processed(data)))
	{
		check_negative_decimal_value(data);
		return ;
	}
	if ((dec_is_int_min(data) && options_are_processed(data)) || (!any_flag_is_active(data) && !any_format_is_active(data) && dec_is_int_min(data)) || (space_is_active(data) && dec_is_zero(data) && only_space(data)))
		print_int_min(data);
	else if (dec_is_negative_value(data))
		print_decimal_with_sign(data);
	else
		print_decimal_value(data);
	if (continue_with_process_option(data))
		process_combinations_a(data);
	set_variadic_argument_printed_true(data);
}
