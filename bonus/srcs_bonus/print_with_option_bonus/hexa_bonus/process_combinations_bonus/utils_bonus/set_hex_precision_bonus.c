/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_hex_precision_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 21:22:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/17 21:59:40 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// sets amount of zero padding for hex
void	set_amount_for_precision(t_data *data)
{
	data->opt_format.precision.print_amount = data->opt_format.precision.value
		- ((int)data->spec.low_hex.pidx + FIRST_CHAR);
	if (data->opt_format.precision.print_amount < ZERO_VALUE)
		data->opt_format.precision.print_amount = ZERO_VALUE;
}
