/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hex_width_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 21:22:23 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/18 19:10:24 by lakdogan         ###   ########.fr       */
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
	data->opt_format.width.print_amount = data->opt_format.width.value
		- ((int)data->spec.low_hex.pidx + FIRST_CHAR);
	if (hashtag_is_active(data))
		data->opt_format.width.print_amount -= PREFIX_CHAR_LEN;
	if (precision_is_active(data))
		data->opt_format.width.print_amount -= (data->opt_format.precision.value
				- ((int)data->spec.low_hex.pidx + FIRST_CHAR));
	if (data->opt_format.width.print_amount < ZERO_VALUE)
		data->opt_format.width.print_amount = ZERO_VALUE;
}

// sets amount of width padding for uppercase hex
void	set_amount_for_width_upp_hex(t_data *data)
{
	data->opt_format.width.print_amount = data->opt_format.width.value
		- ((int)data->spec.low_hex.pidx + FIRST_CHAR);
	if (hashtag_is_active(data))
		data->opt_format.width.print_amount -= PREFIX_CHAR_LEN;
	if (precision_is_active(data))
		data->opt_format.width.print_amount -= (data->opt_format.precision.value
				- ((int)data->spec.low_hex.pidx + FIRST_CHAR));
	if (data->opt_format.width.print_amount < ZERO_VALUE)
		data->opt_format.width.print_amount = ZERO_VALUE;
}
