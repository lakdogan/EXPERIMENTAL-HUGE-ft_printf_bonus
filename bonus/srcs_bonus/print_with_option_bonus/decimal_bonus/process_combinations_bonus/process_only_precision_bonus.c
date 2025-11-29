/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_only_precision_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 22:26:03 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/28 21:39:14 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../includes_spec_bonus/specs_bonus.h"

// handles decimal formatting when only precision is active
void	process_only_precision(t_data *data)
{
	set_amount_for_precision(data);
	if (dec_is_zero(data))
		data->opt_format.precision.print_amount = data->opt_format.precision.value;
	if (data->spec.decimal.flag.is_negative)
		print_negative_sign_only(data);
	zero_padding(data, data->opt_format.precision.print_amount);
	set_options_are_processed(data);
	if (decimal_and_precision_are_both_zero(data))
		return ;
	process_decimal(data);
}
