/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   option_cases_b_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lakdogan <lakdogan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 15:58:19 by lakdogan          #+#    #+#             */
/*   Updated: 2025/12/01 22:35:24 by lakdogan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../../../includes_bonus/ft_printf_bonus.h"
#include "../../../../../includes_bonus/print_bonus/print_bonus.h"
#include "../../../../../includes_spec_bonus/specs_bonus.h"

// width > dec_len, negative, width != precision → width.print_amount++
void	adjust_when_width_gt_declen_negative(t_data *data)
{
	if (width_value_is_greater_then_decimal_len(data)
		&& data->spec.decimal.flag.is_negative
		&& !width_value_equal_precision_value(data))
		data->opt_format.width.print_amount++;
}

// Special case: width > precision, width > dec_len, precision > dec_len,
//	negative, and width == precision + 1 → width.print_amount--
void	adjust_special_case_negative_width_prec_relation(t_data *data)
{
	if (width_value_is_greater_then_precision_value(data)
		&& width_value_is_greater_then_decimal_len(data)
		&& precision_value_is_greater_then_decimal_len(data)
		&& data->spec.decimal.flag.is_negative
		&& data->opt_format.width.value == data->opt_format.precision.value + 1)
		data->opt_format.width.print_amount--;
}

// dec == 0, precision > width, precision != 0 → width.print_amount++
void	adjust_when_zero_and_prec_gt_width(t_data *data)
{
	if (dec_is_zero(data) && precision_is_greater_than_width(data)
		&& !precision_value_is_zero(data))
		data->opt_format.width.print_amount++;
}

// width == precision, value not negative → width.print_amount++
void	adjust_when_width_eq_prec_non_negative(t_data *data)
{
	if (width_value_equal_precision_value(data)
		&& !data->spec.decimal.flag.is_negative)
		data->opt_format.width.print_amount++;
}

// If needed, print an extra ' ' before the actual padding
void	print_leading_space_if_needed(t_data *data)
{
	if (precision_is_greater_than_width(data)
		&& precision_value_is_greater_then_decimal_len(data)
		&& !(dec_is_zero(data) && precision_is_greater_than_width(data))
		&& !dec_is_negative_value(data))
		ft_modified_putchar(data, ' ');
}
