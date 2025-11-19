/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   option_cases_c_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:58:33 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/19 20:21:30 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// prec == 0, width > dec_len, value != 0 → width.print_amount--
void	adjust_for_prec_zero_width_gt_declen_nonzero(t_data *data)
{
	if (precision_value_is_zero(data)
		&& width_value_is_greater_then_decimal_len(data) && !dec_is_zero(data)
		&& data->opt_format.width.print_amount > ZERO_VALUE)
		data->opt_format.width.print_amount--;
}

// prec == 0 and value == 0 → width.print_amount = width - 1
void	adjust_for_prec_zero_and_value_zero(t_data *data)
{
	if (precision_value_is_zero(data) && dec_is_zero(data)
		&& data->opt_format.width.value > ZERO_VALUE)
		data->opt_format.width.print_amount = data->opt_format.width.value - 1;
}

// if dec_len >= width → no more space padding
void	clamp_width_print_amount_to_zero_if_too_small(t_data *data)
{
	if (data->spec.decimal.len >= data->opt_format.width.value)
		data->opt_format.width.print_amount = 0;
}
