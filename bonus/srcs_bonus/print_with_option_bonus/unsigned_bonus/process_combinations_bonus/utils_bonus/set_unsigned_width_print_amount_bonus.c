/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_unsigned_width_print_amount_bonus.c            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 21:30:20 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:23:57 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// calculates the width padding amount 
// for '%u' depending on precision and value length
static void	get_width_print_amount(t_data *data)
{
	data->opt_format.width.print_amount = data->opt_format.width.value
		- (data->opt_format.precision.print_amount
			+ data->spec.unsigned_int.len);
}

// sets width print amount for '%u' if width padding is required
void	set_unsigned_width_print_amount(t_data *data)
{
	if (is_space_for_width_option_unsigned(data))
		get_width_print_amount(data);
}

void	adjust_width_if_precision_is_active(t_data *data)
{
	if (precision_value_is_greater_then_unsigned_int_len(data)
		&& data->opt_format.width.print_amount
		>= data->opt_format.precision.print_amount)
		data->opt_format.width.print_amount
			-= data->opt_format.precision.print_amount;
	if (precision_value_is_zero(data) && unsigned_int_is_zero(data))
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.unsigned_int.len;
}
