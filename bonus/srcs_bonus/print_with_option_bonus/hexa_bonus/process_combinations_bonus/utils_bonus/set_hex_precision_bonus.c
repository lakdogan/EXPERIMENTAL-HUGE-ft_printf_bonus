/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hex_precision_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 21:22:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/20 22:45:03 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// sets amount of zero padding for lowercase hex
void	set_amount_for_precision_low_hex(t_data *data)
{
	printf("LOWheX LeN :%zu\n", data->spec.low_hex.len);
	if (data->opt_format.precision.value >= data->spec.low_hex.len)
		data->opt_format.precision.print_amount
			= data->opt_format.precision.value
			- data->spec.low_hex.len;
}

// sets amount of zero padding for uppercase hex
void	set_amount_for_precision_upp_hex(t_data *data)
{
	if (data->opt_format.precision.value >= data->spec.upp_hex.len)
		data->opt_format.precision.print_amount
			= data->opt_format.precision.value
			- data->spec.upp_hex.len;
}
