/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   conditions_unsigned_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/30 14:53:50 by lakdogan          #+#    #+#             */
/*   Updated: 2025/11/30 14:59:07 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_bonus/specifiers_bonus/specifiers_bonus.h"
#include "../../../../../includes_options_bonus/options_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// returns true if unsigned width is greater or equal to precision
bool	u_width_is_greater_equal_precision(t_data *data)
{
	return (data->opt_format.width.value >= data->opt_format.precision.value);
}

// returns true if width >= precision + unsigned integer length
bool	u_width_is_greater_equal_prec_unsigned_int_len(t_data *data)
{
	return (data->opt_format.width.value >= data->opt_format.precision.value
		+ data->spec.unsigned_int.len);
}

// returns true if unsigned integer value is zero
bool	unsigned_int_is_zero(t_data *data)
{
	return (data->spec.unsigned_int.value == ZERO_VALUE);
}

// returns true if width >= unsigned integer length
bool	u_width_is_greater_equal_u_len(t_data *data)
{
	return (data->opt_format.width.value >= data->spec.unsigned_int.len);
}

// returns true if unsigned integer value is zero
bool	u_is_zero(t_data *data)
{
	return (data->spec.unsigned_int.value == ZERO_VALUE);
}
