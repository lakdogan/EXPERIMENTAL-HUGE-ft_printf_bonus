/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_plus_width_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 23:09:38 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/19 21:40:37 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_options_bonus/options_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// adjusts width print amount for
// plus+width combination when value is non-negative
static void	adjust_print_amount(t_data *data)
{
	if (width_value_is_greater_then_decimal_len(data)
		&& !dec_is_negative_value(data))
		if (data->opt_format.width.print_amount >= 1)
			data->opt_format.width.print_amount--;
	if (dec_is_zero(data) && plus_is_active(data) && zero_is_active(data)
		&& data->opt_format.width.value > 0)
		data->opt_format.width.print_amount++;
}

// handles decimal formatting when '+' flag and width are active
void	process_only_plus_width(t_data *data)
{
	set_amount_for_width(data);
	adjust_print_amount(data);
	space_padding(data, data->opt_format.width.print_amount);
	set_options_are_processed(data);
	print_sign(data);
	process_decimal(data);
}
