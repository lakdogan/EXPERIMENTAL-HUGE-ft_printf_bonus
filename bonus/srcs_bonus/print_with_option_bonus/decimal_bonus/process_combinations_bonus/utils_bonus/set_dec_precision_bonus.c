/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_dec_precision_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 21:33:18 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/11 22:18:53 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"

// calculates precision print amount for decimals
static void	get_precision_print_amount(t_data *data)
{
	data->opt_format.precision.print_amount = data->opt_format.precision.value
		- data->spec.decimal.len;
}

// sets amount of zero padding for decimals
void	set_amount_for_precision(t_data *data)
{
	if (precision_value_is_greater_then_decimal_len(data))
		get_precision_print_amount(data);
}
