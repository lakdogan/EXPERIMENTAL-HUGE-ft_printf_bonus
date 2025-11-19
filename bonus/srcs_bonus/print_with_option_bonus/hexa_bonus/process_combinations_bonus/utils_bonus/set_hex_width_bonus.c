/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hex_width_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 21:22:23 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/19 20:21:52 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// sets amount of width padding for lowercase hex
void	set_amount_for_width_low_hex(t_data *data)
{
	if (data->opt_format.width.value > data->spec.low_hex.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.low_hex.len;
	else
		data->opt_format.width.print_amount = ZERO_VALUE;
	if (hashtag_is_active(data)
		&& (data->opt_format.width.print_amount >= PREFIX_CHAR_LEN))
		data->opt_format.width.print_amount -= PREFIX_CHAR_LEN;
	else
		data->opt_format.width.print_amount = ZERO_VALUE;
	if (precision_is_active(data)
		&& (data->opt_format.width.print_amount >= (data->opt_format.width.value
				- data->spec.low_hex.len + FIRST_CHAR)))
		data->opt_format.width.print_amount -= (data->opt_format.precision.value
				- (data->spec.low_hex.len + FIRST_CHAR));
	else
		data->opt_format.width.print_amount = ZERO_VALUE;
}

// sets amount of width padding for uppercase hex
void	set_amount_for_width_upp_hex(t_data *data)
{
	if (data->opt_format.width.value > data->spec.upp_hex.len)
		data->opt_format.width.print_amount = data->opt_format.width.value
			- data->spec.upp_hex.len;
	else
		data->opt_format.width.print_amount = ZERO_VALUE;
	if (hashtag_is_active(data)
		&& (data->opt_format.width.print_amount >= (data->spec.upp_hex.len
				+ PREFIX_CHAR_LEN)))
		data->opt_format.width.print_amount -= PREFIX_CHAR_LEN;
	else
		data->opt_format.width.print_amount = ZERO_VALUE;
	if (precision_is_active(data)
		&& (data->opt_format.precision.value >= data->spec.upp_hex.len
			+ FIRST_CHAR))
		data->opt_format.width.print_amount -= (data->opt_format.precision.value
				- (data->spec.upp_hex.len + FIRST_CHAR));
	else
		data->opt_format.width.print_amount = ZERO_VALUE;
}
