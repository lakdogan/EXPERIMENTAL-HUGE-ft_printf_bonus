/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_unsigned_prec_print_amount_bonus.c             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 21:30:38 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/25 18:56:50 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

static void	get_precision_print_amount(t_data *data)
{
	if (data->opt_format.precision.value >= data->spec.unsigned_int.len)
		data->opt_format.precision.print_amount
			= data->opt_format.precision.value
			- data->spec.unsigned_int.len;
}

static bool	should_print_zeros(t_data *data)
{
	return (precision_value_is_greater_then_unsigned_int_len(data)
		|| (precision_value_is_equal_dec_len(data)
			&& data->spec.unsigned_int.value != ZERO_VALUE));
}

// sets amount of zero padding for unsigned_ints
void	set_unsigned_precision_print_amount(t_data *data)
{
	if (should_print_zeros(data))
		get_precision_print_amount(data);

}
