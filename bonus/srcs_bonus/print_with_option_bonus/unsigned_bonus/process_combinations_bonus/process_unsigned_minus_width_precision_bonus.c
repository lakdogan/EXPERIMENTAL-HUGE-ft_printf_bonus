/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_unsigned_minus_width_precision_bonu        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 21:25:26 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 15:02:47 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// returns true if unsigned value should be
// printed based on precision and zero rules
bool	should_process_unsigned_int(t_data *data)
{
	return (!(precision_value_is_zero(data) && u_is_zero(data)));
}

// adjusts width print amount for unsigned zero-value based on active options
void	u_handle_zero_case(t_data *data)
{
	if (unsigned_int_is_zero(data))
	{
		if (only_minus_precision(data) || (only_minus_width_precision(data)
				&& precision_is_greater_than_width(data))
			&& precision_value_is_zero(data))
			data->opt_format.width.print_amount = ZERO_VALUE;
		else if (u_width_is_greater_equal_prec_unsigned_int_len(data)
			&& precision_is_active(data))
			data->opt_format.width.print_amount = data->opt_format.width.value
				- data->opt_format.precision.print_amount;
		else if (u_width_is_greater_equal_prec_unsigned_int_len(data)
			&& !precision_is_active(data))
			data->opt_format.width.print_amount = data->opt_format.width.value
				- data->spec.unsigned_int.len;
		else if (only_minus_width(data))
			data->opt_format.width.print_amount = data->opt_format.width.value;
		else
			data->opt_format.width.print_amount = ZERO_VALUE;
	}
}

// adjusts width print amount for non-zero unsigned values with width+precision
void	u_handle_other_values(t_data *data)
{
	if (!u_is_zero(data))
	{
		if (u_width_is_greater_equal_prec_unsigned_int_len(data))
			data->opt_format.width.print_amount = data->opt_format.width.value
				- (data->opt_format.precision.print_amount
					+ data->spec.unsigned_int.len);
	}
}

// handles '%u' formatting when '-', width and precision are active
void	process_unsigned_minus_width_precision(t_data *data)
{
	set_unsigned_width_print_amount(data);
	set_unsigned_precision_print_amount(data);
	u_handle_zero_case(data);
	u_handle_other_values(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	set_options_are_processed(data);
	if (should_process_unsigned_int(data) || only_minus_width(data))
	{
		deactivate_minus(data);
		deactivate_width(data);
		deactivate_precision(data);
		process_unsigned_int(data);
	}
	space_padding(data, data->opt_format.width.print_amount);
}
